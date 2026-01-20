package edu.nju.software.eval;

import edu.nju.software.ast.*;

import java.util.ArrayList;

public class Evaluator {
    private static final Environment GLOBALS = new Environment();
    private static final LSymbol SYMBOL_LET = new LSymbol("let");
    private static final LSymbol SYMBOL_LET_STAR = new LSymbol("let*");

    static {
        GLOBALS.define(new LSymbol("+"), new LFunction(2,
                list -> new LInteger(((LInteger) list.content.get(1)).value + ((LInteger) list.content.get(2)).value)));
        GLOBALS.define(new LSymbol("-"), new LFunction(2,
                list -> new LInteger(((LInteger) list.content.get(1)).value - ((LInteger) list.content.get(2)).value)));
        GLOBALS.define(new LSymbol("*"), new LFunction(2,
                list -> new LInteger(((LInteger) list.content.get(1)).value * ((LInteger) list.content.get(2)).value)));
        GLOBALS.define(new LSymbol("/"), new LFunction(2,
                list -> new LInteger(((LInteger) list.content.get(1)).value / ((LInteger) list.content.get(2)).value)));
        GLOBALS.define(new LSymbol("nil"), new LList());
        GLOBALS.define(new LSymbol("cons"), new LFunction(2, list -> {
            LObject toAdd = list.content.get(1);
            ArrayList<LObject> newList = new ArrayList<>();
            newList.add(toAdd);
            newList.addAll(((LList) list.content.get(2)).content);
            return new LList(newList);
        }));
    }

    private static LObject eval(LObject obj, Environment env) {
        // TODO: Your code here
        if (obj instanceof LList) {
            LList list = (LList) obj;
            if (!list.content.isEmpty()) {
                LObject first = list.content.get(0);
                if (first.equals(SYMBOL_LET)) {
                    // Handle let expression
                    LList bindings = (LList) list.content.get(1);
                    LObject body = list.content.get(2);
                    Environment newEnv = new Environment(env);
                    for (LObject bindingObj : bindings.content) {
                        LList binding = (LList) bindingObj;
                        LSymbol var = (LSymbol) binding.content.get(0);
                        LObject value = eval(binding.content.get(1), env);
                        newEnv.define(var, value);
                    }
                    return eval(body, newEnv);
                } else if (first.equals(SYMBOL_LET_STAR)) {
                    // Handle let* expression
                    LList bindings = (LList) list.content.get(1);
                    LObject body = list.content.get(2);
                    Environment newEnv = new Environment(env);
                    for (LObject bindingObj : bindings.content) {
                        LList binding = (LList) bindingObj;
                        LSymbol var = (LSymbol) binding.content.get(0);
                        LObject value = eval(binding.content.get(1), newEnv);
                        newEnv.define(var, value);
                    }
                    return eval(body, newEnv);
                }
            }
        }
        if (obj instanceof LSymbol) return env.lookup((LSymbol) obj);
        if (obj instanceof LFunction) return obj;
        if (obj instanceof LList) {
            LList list = (LList) obj;
            if (!list.content.isEmpty()){
                LObject first = eval(list.content.get(0), env);
                if (first instanceof LFunction) {
                    LFunction func = (LFunction) first;
                    ArrayList<LObject> args = new ArrayList<>();
                    for (int i = 0; i < list.content.size(); i++){
                        args.add(eval(list.content.get(i), env));
                    }
                    return func.call(new LList(args));
                }
            }
        }
        return obj;
    }

    public static LObject eval(LObject obj) {
        return eval(obj, GLOBALS);
    }
}
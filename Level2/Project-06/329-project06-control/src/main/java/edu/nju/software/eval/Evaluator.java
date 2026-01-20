package edu.nju.software.eval;

import edu.nju.software.ast.*;
import java.util.ArrayList;

public class Evaluator {
    private static final Environment GLOBALS = new Environment();
    private static final LSymbol SYMBOL_LET = new LSymbol("let");
    private static final LSymbol SYMBOL_LET_STAR = new LSymbol("let*");

    private static final LSymbol SYMBOL_DO = new LSymbol("do");
    private static final LSymbol SYMBOL_IF = new LSymbol("if");
    private static final LSymbol SYMBOL_FN_STAR = new LSymbol("fn*");

    static {
        GLOBALS.define(new LSymbol("+"), new LFunction(2,
                list -> new LInteger(((LInteger) list.content.get(0)).value + ((LInteger) list.content.get(1)).value)));
        GLOBALS.define(new LSymbol("-"), new LFunction(2,
                list -> new LInteger(((LInteger) list.content.get(0)).value - ((LInteger) list.content.get(1)).value)));
        GLOBALS.define(new LSymbol("*"), new LFunction(2,
                list -> new LInteger(((LInteger) list.content.get(0)).value * ((LInteger) list.content.get(1)).value)));
        GLOBALS.define(new LSymbol("/"), new LFunction(2,
                list -> new LInteger(((LInteger) list.content.get(0)).value / ((LInteger) list.content.get(1)).value)));
        GLOBALS.define(new LSymbol("nil"), new LList());
        GLOBALS.define(new LSymbol("cons"), new LFunction(2, list -> {
            LObject toAdd = list.content.get(0);
            ArrayList<LObject> newList = new ArrayList<>();
            newList.add(toAdd);
            newList.addAll(((LList) list.content.get(1)).content);
            return new LList(newList);
        }));
    }

    private static LObject handleLet(LList list, Environment env, boolean inplace) {
        final LList bindings = (LList) list.content.get(1);
        final Environment newEnv = new Environment(env);
        for (LObject bindingObj : bindings.content) {
            LList binding = (LList) bindingObj;
            newEnv.define((LSymbol) binding.content.get(0), eval(binding.content.get(1), inplace ? newEnv : env));
        }
        return eval(list.content.get(2), newEnv);
    }

    private static LObject handleDo(LList list, Environment env) {
        // TODO: YOUR CODE HERE
        if (list.content.isEmpty()) return null;
        LObject body = list.content.get(list.content.size() - 1);
        return eval(body, env);
    }

    private static LObject handleIF(LList list, Environment env) {
        // TODO: YOUR CODE HERE
        if (list.content.isEmpty()) return null;
        LObject condition = eval(list.content.get(1), env);
        if (condition.equals(new LInteger(0)) || condition.equals(new LList()))
            return eval(list.content.get(3), env);
        else return eval(list.content.get(2), env);
    }

    private static LFunction handleFnStar(LList list, Environment env) {
        // TODO: YOUR CODE HERE
        LList binds = (LList) list.content.get(1);
        LObject body = list.content.get(2);

        return new LFunction(binds.content.size(), args -> {
            Environment newEnv = new Environment(env, binds, args);
            return eval(body, newEnv);
        });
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
                else if (first.equals(SYMBOL_DO)) return handleDo(list, env);
                else if (first.equals(SYMBOL_IF)) return handleIF(list, env);
                else if (first.equals(SYMBOL_FN_STAR)) return handleFnStar(list, env);
                else {
                    LObject funcObj = eval(first, env);
                    if (funcObj instanceof LFunction) {
                        LFunction func = (LFunction) funcObj;
                        ArrayList<LObject> args = new ArrayList<>();
                        for (int i = 1; i < list.content.size(); i++) {
                            args.add(eval(list.content.get(i), env));
                        }
                        return func.call(new LList(args));
                    }
                    else return first;
                }
            }
        }
        if (obj instanceof LSymbol) return env.lookup((LSymbol) obj);
        return obj;
    }

    public static LObject eval(LObject obj) {
        return eval(obj, GLOBALS);
    }
}
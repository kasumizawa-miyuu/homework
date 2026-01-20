package edu.nju.software.eval;

import edu.nju.software.ast.*;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.stream.Collectors;

public class Evaluator {

    public static LObject eval(LObject obj) {
        // TODO: Your code here
        HashMap<String, LObject> symbolTable = new HashMap<>();
        symbolTable.put("+", new LFunction(2, args -> {
            LInteger a = (LInteger) args.content.get(0);
            LInteger b = (LInteger) args.content.get(1);
            return new LInteger(a.value + b.value);
        }));
        symbolTable.put("-", new LFunction(2, args -> {
            LInteger a = (LInteger) args.content.get(0);
            LInteger b = (LInteger) args.content.get(1);
            return new LInteger(a.value - b.value);
        }));
        symbolTable.put("*", new LFunction(2, args -> {
            LInteger a = (LInteger) args.content.get(0);
            LInteger b = (LInteger) args.content.get(1);
            return new LInteger(a.value * b.value);
        }));
        symbolTable.put("/", new LFunction(2, args -> {
            LInteger a = (LInteger) args.content.get(0);
            LInteger b = (LInteger) args.content.get(1);
            return new LInteger(a.value / b.value);
        }));
        symbolTable.put("cons", new LFunction(2, args -> {
            LObject first = args.content.get(0);
            LList rest = (LList) args.content.get(1);
            List<LObject> listNew = new ArrayList<>();
            listNew.add(first);
            listNew.addAll(rest.content);
            return new LList(listNew);
        }));
        symbolTable.put("nil", new LList());

        if (obj instanceof LInteger || obj instanceof LString) return obj;
        if (obj instanceof LSymbol) {
            LSymbol symbol = (LSymbol) obj;
            return symbolTable.get(symbol.name);
        }
        if (obj instanceof LList) {
            LList list = (LList) obj;
            if (list.content.isEmpty()) return list;
            List<LObject> listNew = list.content.stream()
                    .map(Evaluator::eval).collect(Collectors.toList());
            LObject parameter = listNew.get(0);
            if (parameter instanceof LFunction) {
                LFunction function = (LFunction) parameter;
                List<LObject> args = listNew.subList(1, listNew.size());
                return function.call(new LList(args));
            }
        }
        return null;
    }
}
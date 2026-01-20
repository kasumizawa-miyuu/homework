package edu.nju.software.ast;

import edu.nju.software.stream.TokenReadStream;
import edu.nju.software.token.*;

import java.util.ArrayList;

public class Parser {
    public static LObject parse(ArrayList<Token> tokens) {
        // TODO: YOUR CODE HERE
        TokenReadStream rdr = new TokenReadStream(tokens);
        return parseForm(rdr);
    }

    static LObject parseForm(TokenReadStream rdr) {
        // TODO: YOUR CODE HERE
        Token token = rdr.peek();
        if (token instanceof LeftParen){
            return parseList(rdr);
        }
        else {
            return parseAtom(rdr);
        }
    }

    static LObject parseList(TokenReadStream rdr) {
        // TODO: YOUR CODE HERE
        LList list = new LList();
        rdr.next();
        while (!(rdr.peek() instanceof RightParen)){
            list.add(parseForm(rdr));
        }
        rdr.next();
        return list;
    }

    static LObject parseAtom(TokenReadStream rdr) {
        // TODO: YOUR CODE HERE
        Token token = rdr.next();
        if (token instanceof IntegerToken){
            return new LInteger(((IntegerToken) token).value);
        }
        else if (token instanceof StringToken){
            return new LString(((StringToken) token).value);
        }
        else if (token instanceof SymbolToken){
            return new LSymbol(((SymbolToken) token).name);
        }
        else {
            return null;
        }
    }
}
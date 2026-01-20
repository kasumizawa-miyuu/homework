package edu.nju.software.stream;

import edu.nju.software.token.*;

import java.util.List;

public class TokenReadStream {
    // TODO: YOUR CODE HERE
    private List<Token> tokens;
    private int pos = 0;

    public TokenReadStream(List<Token> tokens) {
        this.tokens = tokens;
    }

    public Token next(){
        if(pos < tokens.size()){
            return tokens.get(pos++);
        }
        return null;
    }

    public Token peek(){
        if(pos < tokens.size()){
            return tokens.get(pos);
        }
        return null;
    }
}

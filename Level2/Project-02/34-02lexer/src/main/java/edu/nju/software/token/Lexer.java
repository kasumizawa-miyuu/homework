package edu.nju.software.token;

import edu.nju.software.stream.CharLookaheadStream;

import java.util.ArrayList;

public class Lexer {
    public static ArrayList<Token> lex(CharLookaheadStream input) {
        ArrayList<Token> tokens = new ArrayList<>();

        // TODO: Your code here
        char c = input.consume();
        while (!input.eof()){
            if (Character.isWhitespace(c)) {
                c = input.consume();
                continue;
            }

            StringBuilder num = new StringBuilder();
            if (c == '(') tokens.add(LeftParen.create());
            else if (c == ')') tokens.add(RightParen.create());
            else if (c == '\"') {
                StringBuilder temp = new StringBuilder();
                while (true){
                    if (input.lookahead(1) == '\\') {
                        if (input.lookahead(2) == '\\' ||
                            input.lookahead(2) == '\"') {
                            c = input.consume();
                            c = input.consume();
                            temp.append(c);
                        } else {
                            c = input.consume();
                            temp.append(c);
                        }
                    }
                    else if (input.lookahead(1) == '\"') {
                        break;
                    }
                    else {
                        c = input.consume();
                        temp.append(c);
                    }
                }
                c = input.consume();
                tokens.add(StringToken.create(temp.toString()));
            }
            else if ((c == '-' && Character.isDigit(input.lookahead(1))) ||
                    Character.isDigit(c)) {
                num.append(c);
                while (Character.isDigit(input.lookahead(1))) {
                    c = input.consume();
                    num.append(c);
                }
                int number = Integer.parseInt(num.toString());
                tokens.add(IntegerToken.create(number));
            }
            else {
                StringBuilder temp = new StringBuilder();
                temp.append(c);
                while (!Character.isWhitespace(input.lookahead(1)) &&
                input.lookahead(1) != '\"' &&
                input.lookahead(1) != '(' && input.lookahead(1) != ')') {
                    c = input.consume();
                    temp.append(c);
                }
                tokens.add(SymbolToken.create(temp.toString()));
            }

            c = input.consume();
        }
        tokens.add(RightParen.create());

        return tokens;
    }
}
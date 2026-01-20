import edu.nju.software.stream.CharLookaheadStream;
import edu.nju.software.token.*;
import org.junit.Assert;
import org.junit.Test;

public class LexerTest {
    private void testFor(String input, Token[] output) {
        Assert.assertArrayEquals(output, Lexer.lex(new CharLookaheadStream(input)).toArray());
    }

    @Test
    public void testAdd() {
        testFor("(+ 1 2)",
                new Token[]{LeftParen.create(), SymbolToken.create("+"), IntegerToken.create(1), IntegerToken.create(2),
                        RightParen.create()});
    }

    @Test
    public void testNeg() {
        testFor("(- 1 -2)", new Token[]{LeftParen.create(), SymbolToken.create("-"), IntegerToken.create(1),
                IntegerToken.create(-2), RightParen.create()});
    }

    @Test
    public void testHelloWorld() {
        testFor("(print \"Hello, World!\")", new Token[]{LeftParen.create(), SymbolToken.create("print"), StringToken.create("Hello, World!"), RightParen.create()});
    }

    @Test
    public void testString() {
        testFor("(cons \"test\" \"for \\\\\\\"strings\\\"\\\\\")",
                new Token[]{LeftParen.create(), SymbolToken.create("cons"), StringToken.create("test"),
                        StringToken.create("for \\\"strings\"\\"), RightParen.create()});
    }

    @Test
    public void testNested() {
        testFor("(print (append (list 1 2) (list 3 4)))",
                new Token[]{LeftParen.create(), SymbolToken.create("print"), LeftParen.create(),
                        SymbolToken.create("append"), LeftParen.create(), SymbolToken.create("list"),
                        IntegerToken.create(1), IntegerToken.create(2), RightParen.create(), LeftParen.create(),
                        SymbolToken.create("list"), IntegerToken.create(3), IntegerToken.create(4), RightParen.create(),
                        RightParen.create(), RightParen.create()});
    }

    @Test
    public void testIf() {
        testFor("(if (> x 0) (print \"Positive\") (print \"Non-positive\"))",
                new Token[]{LeftParen.create(), SymbolToken.create("if"),
                        LeftParen.create(), SymbolToken.create(">"), SymbolToken.create("x"), IntegerToken.create(0), RightParen.create(),
                        LeftParen.create(), SymbolToken.create("print"), StringToken.create("Positive"), RightParen.create(),
                        LeftParen.create(), SymbolToken.create("print"), StringToken.create("Non-positive"), RightParen.create(), RightParen.create()});
    }
}
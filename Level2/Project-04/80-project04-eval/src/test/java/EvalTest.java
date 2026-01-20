import edu.nju.software.ast.*;
import edu.nju.software.eval.Evaluator;
import edu.nju.software.stream.CharLookaheadStream;
import edu.nju.software.token.Lexer;
import org.junit.Assert;
import org.junit.Test;

public class EvalTest {
    private void testFor(String input, LObject output) {
        Assert.assertEquals(output, Evaluator.eval(Parser.parse(Lexer.lex(new CharLookaheadStream(input)))));
    }

    @Test
    public void testAtom() {
        testFor("15", new LInteger(15));
    }

    @Test
    public void testEmpty() {
        testFor("()", new LList());
    }

    @Test
    public void testAdd() {
        testFor("(+ 1 2)", new LInteger(3));
    }

    @Test
    public void testNil() {
        testFor("nil", new LList());
    }

    @Test
    public void testCons() {
        testFor("(cons 3 nil)", new LList(new LInteger(3)));
    }

    @Test
    public void testNested() {
        testFor("(cons 5 (cons 3 nil))", new LList(new LInteger(5), new LInteger(3)));
    }
}
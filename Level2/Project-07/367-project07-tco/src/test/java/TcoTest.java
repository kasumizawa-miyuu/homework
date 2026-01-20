import edu.nju.software.ast.LInteger;
import edu.nju.software.ast.LObject;
import edu.nju.software.ast.Parser;
import edu.nju.software.eval.Evaluator;
import edu.nju.software.stream.CharLookaheadStream;
import edu.nju.software.token.Lexer;
import org.junit.Assert;
import org.junit.Test;

public class TcoTest {
    private void testFor(String input, LObject output) {
        Assert.assertEquals(output, Evaluator.eval(Parser.parse(Lexer.lex(new CharLookaheadStream(input)))));
    }

    @Test
    public void testDef() {
        testFor("((def f (a) (if a (+ a (f (- a 1))) 0)) 5)", new LInteger(15));
    }

    @Test
    public void testTco0() {
        testFor("((def f (a) (do 1 2 (if a (+ a (f (- a 1))) 0))) 500)", new LInteger(125250));
    }

    @Test
    public void testTco1() {
        testFor("((def f (a) (do 1 2 (if a (+ a (f (- a 1))) 0))) 600)", new LInteger(180300));
    }

    @Test
    public void testTco2() {
        testFor("((def f (a) (do 1 2 (if a (+ a (f (- a 1))) 0))) 700)", new LInteger(245350));
    }
}

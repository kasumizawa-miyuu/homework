import edu.nju.software.ast.*;
import edu.nju.software.stream.CharLookaheadStream;
import edu.nju.software.token.Lexer;
import org.junit.Assert;
import org.junit.Test;

import java.util.ArrayList;
import java.util.Arrays;

public class AstTest {
    private void testFor(String input, LObject output) {
        Assert.assertEquals(output, Parser.parse(Lexer.lex(new CharLookaheadStream(input))));
    }

    @Test
    public void testAtom() {
        testFor("   114514   ", new LInteger(114514));
    }

    @Test
    public void testAdd() {
        ArrayList<LObject> lst = new ArrayList<>(Arrays.asList(new LSymbol("+"), new LInteger(1), new LInteger(2)));
        testFor("(+ 1 2)", new LList(lst));
    }

    @Test
    public void testNeg() {
        ArrayList<LObject> lst = new ArrayList<>(Arrays.asList(new LSymbol("-"), new LInteger(1), new LInteger(-2)));
        testFor("(- 1 -2)", new LList(lst));
    }
}
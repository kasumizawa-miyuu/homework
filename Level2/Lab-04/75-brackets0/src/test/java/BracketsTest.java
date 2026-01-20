
import static org.junit.Assert.assertFalse;
import static org.junit.Assert.assertTrue;

import org.junit.Test;

public class BracketsTest {
    private final Brackets brackets = new Brackets();

    @Test
    public void test1() {
        String input = "([()])[([])]";
        assertTrue(brackets.isValid(input));
    }

    @Test
    public void test2() {
        String input = "()[]()";
        assertTrue(brackets.isValid(input));
    }

    @Test
    public void test3() {
        String input = "[(])()]";
        assertFalse(brackets.isValid(input));
    }

    @Test
    public void test4() {
        String input = "()([([])])";
        assertTrue(brackets.isValid(input));
    }

    @Test
    public void test5() {
        String input = "()([])]([])";
        assertFalse(brackets.isValid(input));
    }
}
import org.junit.Test;

import static org.junit.Assert.assertEquals;

public class LongestValidParenthesesTest {
    @Test
    public void testEmptyString() {
        // 空字符串
        String s = "";
        int expected = 0;
        assertEquals(expected, LongestValidParentheses.longestValidParentheses(s));
    }

    @Test
    public void testAllInvalid() {
        // 全无效括号
        String s = "(((";
        int expected = 0;
        assertEquals(expected, LongestValidParentheses.longestValidParentheses(s));
    }

    @Test
    public void testAllValid() {
        // 全有效括号
        String s = "()()()";
        int expected = 6;
        assertEquals(expected, LongestValidParentheses.longestValidParentheses(s));
    }

    @Test
    public void testMixedValidAndInvalid() {
        // 混合有效和无效括号
        String s = ")()())";
        int expected = 4;
        assertEquals(expected, LongestValidParentheses.longestValidParentheses(s));
    }

    @Test
    public void testNestedValid() {
        // 嵌套有效括号
        String s = "(()())";
        int expected = 6;
        assertEquals(expected, LongestValidParentheses.longestValidParentheses(s));
    }


}

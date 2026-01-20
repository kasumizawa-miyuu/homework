import static org.junit.Assert.assertEquals;
import org.junit.Test;


public class PatternMatchingTest {

    @Test
    public void testCase1() {
        String a = "aa";
        String b = "a";
        boolean expected = false;
        assertEquals(expected, PatternMatching.isMatch(a, b));
    }

    @Test
    public void testCase2() {
        String a = "aa";
        String b = "aa";
        boolean expected = true;
        assertEquals(expected, PatternMatching.isMatch(a, b));
    }

    @Test
    public void testCase3() {
        String a = "aaa";
        String b = "aa";
        boolean expected = false;
        assertEquals(expected, PatternMatching.isMatch(a, b));
    }

    @Test
    public void testCase4() {
        String a = "aa";
        String b = "*";
        boolean expected = true;
        assertEquals(expected, PatternMatching.isMatch(a, b));
    }

    @Test
    public void testCase5() {
        String a = "aa";
        String b = "a*";
        boolean expected = true;
        assertEquals(expected, PatternMatching.isMatch(a, b));
    }

    @Test
    public void testCase6() {
        String a = "ab";
        String b = "?*";
        boolean expected = true;
        assertEquals(expected, PatternMatching.isMatch(a, b));
    }


}

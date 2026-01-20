import org.junit.Test;
import static org.junit.Assert.assertEquals;


public class ClimbStairsTest {
    @Test
    public void testCase1() {
        ClimbStairs climbStairs = new ClimbStairs();
        int n = 2;
        int expected = 2;
        int actual = climbStairs.MethodsQuanity(n);
        assertEquals(expected, actual);
    }

    @Test
    public void testCase2() {
        ClimbStairs climbStairs = new ClimbStairs();
        int n = 3;
        int expected = 3;
        int actual = climbStairs.MethodsQuanity(n);
        assertEquals(expected, actual);
    }

    @Test
    public void testCase3() {
        ClimbStairs climbStairs = new ClimbStairs();
        int n = 4;
        int expected = 5;
        int actual = climbStairs.MethodsQuanity(n);
        assertEquals(expected, actual);
    }
}
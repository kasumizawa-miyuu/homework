import static org.junit.Assert.assertEquals;
import org.junit.Test;


public class FixStringTest {

    @Test
    public void testCase1() {
        String s = "00110";
        int expected = 2;
        assertEquals(expected, FixString.fixStringTimes(s));
    }

    @Test
    public void testCase2() {
        String s = "0000";
        int expected = 0;
        assertEquals(expected, FixString.fixStringTimes(s));
    }

    @Test
    public void testCase3() {
        String s = "1111";
        int expected = 1;
        assertEquals(expected, FixString.fixStringTimes(s));
    }

    @Test
    public void testCase4() {
        String s = "000111";
        int expected = 1;
        assertEquals(expected, FixString.fixStringTimes(s));
    }

    @Test
    public void testCase5() {
        String s = "101";
        int expected = 3;
        assertEquals(expected, FixString.fixStringTimes(s));
    }

}

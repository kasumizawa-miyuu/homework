import static org.junit.Assert.assertEquals;
import org.junit.Test;


public class Numbers357Test {

    @Test
    public void testCase1() {
        int n = 575;
        int expected = 4;
        assertEquals(expected, Numbers357.numbers357(n));
    }

    @Test
    public void testCase2() {
        int n = 3600;
        int expected = 13;
        assertEquals(expected, Numbers357.numbers357(n));
    }

    @Test
    public void testCase3() {
        int n = 999999999;
        int expected = 26484;
        assertEquals(expected, Numbers357.numbers357(n));
    }

}

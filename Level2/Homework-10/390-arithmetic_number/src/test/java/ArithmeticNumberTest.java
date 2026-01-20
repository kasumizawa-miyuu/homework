import static org.junit.Assert.assertEquals;
import org.junit.Test;


public class ArithmeticNumberTest {

    @Test
    public void testCase1() {
        long n = 152;
        long expected = 159;
        assertEquals(expected, ArithmeticNumber.getArithmeticNumber(n));
    }

    @Test
    public void testCase2() {
        long n = 88;
        long expected = 88;
        assertEquals(expected, ArithmeticNumber.getArithmeticNumber(n));
    }

    @Test
    public void testCase3() {
        long n = 8989898989L;
        long expected = 9876543210L;
        assertEquals(expected, ArithmeticNumber.getArithmeticNumber(n));
    }

    @Test
    public void testCase4() {
        long n = 99999999999L;
        long expected = 99999999999L;
        assertEquals(expected, ArithmeticNumber.getArithmeticNumber(n));
    }

}

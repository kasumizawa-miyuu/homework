import org.junit.Test;
import static org.junit.Assert.assertEquals;

public class BinarySumTest {
    @Test
    public void testCase1() {
        BinarySum binarySum = new BinarySum();
        String a = "11";
        String b = "1";
        String expected = "100";
        String actual = binarySum.addBinary(a, b);
        assertEquals(expected, actual);
    }

    @Test
    public void testCase2() {
        BinarySum binarySum = new BinarySum();
        String a = "1010";
        String b = "1011";
        String expected = "10101";
        String actual = binarySum.addBinary(a, b);
        assertEquals(expected, actual);
    }

    @Test
    public void testCase3() {
        BinarySum binarySum = new BinarySum();
        String a = "0";
        String b = "0";
        String expected = "0";
        String actual = binarySum.addBinary(a, b);
        assertEquals(expected, actual);
    }
}
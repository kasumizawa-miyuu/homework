import org.junit.Test;
import static org.junit.Assert.assertEquals;

public class RomanToIntegerTest {

    @Test
    public void testExample1() {
        RomanToInteger solution = new RomanToInteger();
        String s = "III";
        int expected = 3;
        int result = solution.romanToInt(s);
        assertEquals(expected, result);
    }

    @Test
    public void testExample2() {
        RomanToInteger solution = new RomanToInteger();
        String s = "IV";
        int expected = 4;
        int result = solution.romanToInt(s);
        assertEquals(expected, result);
    }

    @Test
    public void testExample3() {
        RomanToInteger solution = new RomanToInteger();
        String s = "IX";
        int expected = 9;
        int result = solution.romanToInt(s);
        assertEquals(expected, result);
    }

    @Test
    public void testExample4() {
        RomanToInteger solution = new RomanToInteger();
        String s = "LVIII";
        int expected = 58;
        int result = solution.romanToInt(s);
        assertEquals(expected, result);
    }

    @Test
    public void testExample5() {
        RomanToInteger solution = new RomanToInteger();
        String s = "MCMXCIV";
        int expected = 1994;
        int result = solution.romanToInt(s);
        assertEquals(expected, result);
    }

    // 以下可以继续添加更多测试用例
    @Test
    public void testCase6() {
        RomanToInteger solution = new RomanToInteger();
        String s = "XIV";
        int expected = 14;
        int result = solution.romanToInt(s);
        assertEquals(expected, result);
    }

    @Test
    public void testCase7() {
        RomanToInteger solution = new RomanToInteger();
        String s = "XL";
        int expected = 40;
        int result = solution.romanToInt(s);
        assertEquals(expected, result);
    }

    @Test
    public void testCase8() {
        RomanToInteger solution = new RomanToInteger();
        String s = "XC";
        int expected = 90;
        int result = solution.romanToInt(s);
        assertEquals(expected, result);
    }

    @Test
    public void testCase9() {
        RomanToInteger solution = new RomanToInteger();
        String s = "CD";
        int expected = 400;
        int result = solution.romanToInt(s);
        assertEquals(expected, result);
    }

    @Test
    public void testCase10() {
        RomanToInteger solution = new RomanToInteger();
        String s = "CM";
        int expected = 900;
        int result = solution.romanToInt(s);
        assertEquals(expected, result);
    }
}    
import org.junit.Test;
import static org.junit.Assert.assertEquals;


public class NumberToWordTest {
    private final NumberToWord numberToWord = new NumberToWord();

    @Test
    public void test1() {
        int num = 0;
        String expected = "Zero";
        assertEquals(expected, numberToWord.numberToWords(num));
    }

    @Test
    public void test2() {
        int num = 5;
        String expected = "Five";
        assertEquals(expected, numberToWord.numberToWords(num));
    }

    @Test
    public void test3() {
        int num = 12;
        String expected = "Twelve";
        assertEquals(expected, numberToWord.numberToWords(num));
    }

    @Test
    public void test4() {
        int num = 23;
        String expected = "Twenty Three";
        assertEquals(expected, numberToWord.numberToWords(num));
    }

    @Test
    public void test5() {
        int num = 100;
        String expected = "One Hundred";
        assertEquals(expected, numberToWord.numberToWords(num));
    }

    @Test
    public void test6() {
        int num = 123;
        String expected = "One Hundred Twenty Three";
        assertEquals(expected, numberToWord.numberToWords(num));
    }

    @Test
    public void test7() {
        int num = 1000;
        String expected = "One Thousand";
        assertEquals(expected, numberToWord.numberToWords(num));
    }

    @Test
    public void test8() {
        int num = 1234;
        String expected = "One Thousand Two Hundred Thirty Four";
        assertEquals(expected, numberToWord.numberToWords(num));
    }

    @Test
    public void test9() {
        int num = 10000;
        String expected = "Ten Thousand";
        assertEquals(expected, numberToWord.numberToWords(num));
    }

    @Test
    public void test10() {
        int num = 12345;
        String expected = "Twelve Thousand Three Hundred Forty Five";
        assertEquals(expected, numberToWord.numberToWords(num));
    }


}
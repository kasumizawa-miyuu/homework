import org.junit.Test;
import static org.junit.Assert.assertEquals;

public class PalindromeNumberTest {
    @Test
    public void testCase1() {
        PalindromeNumber palindromeNumber = new PalindromeNumber();
        int x = 121;
        boolean expected = true;
        boolean actual = palindromeNumber.isPalindrome(x);
        assertEquals(expected, actual);
    }

    @Test
    public void testCase2() {
        PalindromeNumber palindromeNumber = new PalindromeNumber();
        int x = -121;
        boolean expected = false;
        boolean actual = palindromeNumber.isPalindrome(x);
        assertEquals(expected, actual);
    }

    @Test
    public void testCase3() {
        PalindromeNumber palindromeNumber = new PalindromeNumber();
        int x = 10;
        boolean expected = false;
        boolean actual = palindromeNumber.isPalindrome(x);
        assertEquals(expected, actual);
    }
}
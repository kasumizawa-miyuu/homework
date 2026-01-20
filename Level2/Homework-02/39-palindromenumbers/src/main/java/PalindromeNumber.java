public class PalindromeNumber {
    /**
     * 判断给定的整数是否为回文数
     * @param x 输入的整数
     * @return 如果是回文数返回 true，否则返回 false
     */
    public boolean isPalindrome(int x) {
        if (x < 0) return false;

        int original = x;
        int reversed = 0;
        while (x != 0){
            int digit = x % 10;
            reversed = reversed * 10 +digit;
            x /= 10;
        }

        return original == reversed;
    }
}
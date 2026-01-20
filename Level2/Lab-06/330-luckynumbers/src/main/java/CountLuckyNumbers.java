public class CountLuckyNumbers {
    public static int countLuckyNumbers(int L, int R) {
        if (L >= 100) return R - L + 1;

        int count = 0;
        if (R >= 100){
            count = R - 99;
            R = 99;
        }
        for (int num = L; num <= R; num++) {
            if (isLuckyNumber(num)) {
                count++;
            }
        }
        return count;
    }

    private static boolean isLuckyNumber(int num) {
        if (num < 10) return num % 3 == 0;
        String numStr = String.valueOf(num);
        int length = numStr.length();
        for (int i = 0; i < length; i++) {
            int sum = 0;
            for (int j = i; j < length; j++) {
                sum += numStr.charAt(j) - '0';
                if (sum % 3 == 0) return true;
            }
        }
        return false;
    }

}
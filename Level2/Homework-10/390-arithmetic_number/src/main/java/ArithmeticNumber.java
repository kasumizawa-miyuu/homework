public class ArithmeticNumber {
    public static long getArithmeticNumber (long n) {
        long temp = n;
        int digit = 0;
        while (temp > 0) {
            temp /= 10;
            digit++;
        }
        if (digit <= 2) return n;

        int[] digits = new int[digit];
        for (int i = digit - 1; i >= 0; i--) {
            digits[i] = (int) (n % 10);
            n /= 10;
        }

        int cha = digits[1] - digits[0];
        for (int i = cha; i < 10; i++) {
            int last = digits[0] + i * (digit - 1);
            if (last >= 0 && last <= 9) {
                if (i == cha) {
                    int flag = 1;
                    for (int j = 1; j < digit; j++) {
                        if (digits[j] > digits[0] + i * j) {
                            flag = 0;
                            break;
                        }
                    }
                    if (flag == 1){
                        for (int j = 0; j < digit; j++) {
                            n = n * 10 + digits[0] + (long) i * j;
                        }
                        return n;
                    }
                } else {
                    for (int j = 0; j < digit; j++) {
                        n = n * 10 + digits[0] + (long) i * j;
                    }
                    return n;
                }
            }
        }

        digits[0]++;
        cha = -9;
        for (int i = cha; i < 10; i++) {
            int last = digits[0] + i * (digit - 1);
            if (last >= 0 && last <= 9) {
                for (int j = 0; j < digit; j++) {
                    n = n * 10 + digits[0] + (long) i * j;
                }
                return n;
            }
        }

        return n;
    }

}

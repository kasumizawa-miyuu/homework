package cpu.alu;

/**
 * Arithmetic Logic Unit
 * ALU封装类
 */
public class ALU {

    public static String add(String right, String left) {
        char[] result = new char[left.length()];
        boolean flag = false;

        for (int i = left.length() - 1; i >= 0; i--) {
            if (left.charAt(i) == '1' && right.charAt(i) == '1') {
                if (flag) result[i] = '1';
                else result[i] = '0';
                flag = true;
            } else if (left.charAt(i) == '0' && right.charAt(i) == '0') {
                if (flag) result[i] = '1';
                else result[i] = '0';
                flag = false;
            } else {
                if (flag) result[i] = '0';
                else result[i] = '1';
            }
        }

        if (flag) return '1' + new String(result);
        return new String(result);
    }

    // 原码减法，需要保证left >= right >= 0
    public static String sub(String left, String right) {
        char[] result = new char[left.length()];
        boolean flag = false;

        for (int i = left.length() - 1; i >= 0; i--) {
            if (left.charAt(i) == '1' && right.charAt(i) == '1') {
                if (flag) result[i] = '1';
                else result[i] = '0';
            } else if (left.charAt(i) == '1' && right.charAt(i) == '0') {
                if (flag) {
                    result[i] = '0';
                    flag = false;
                }
                else result[i] = '1';
            } else if (left.charAt(i) == '0' && right.charAt(i) == '1'){
                if (flag) result[i] = '0';
                else {
                    result[i] = '1';
                    flag = true;
                }
            } else {
                if (flag) result[i] = '1';
                else result[i] = '0';
            }
        }

        return new String(result);
    }

    public static String mul(String left, String right){
        StringBuilder result = new StringBuilder("000000000000000000000000000000000000000000000000000000");

        for (int i = left.length() - 1; i >= 0; i--) {
            if (left.charAt(i) == '1') {
                String addResult = add(result.substring(i + 1, i + 1 + right.length()), right);
                if (addResult.length() > right.length()){
                    result.replace(i, i + 1 + right.length(), addResult);
                } else {
                    result.replace(i + 1, i + 1 + right.length(), addResult);
                }
            }
        }

        return result.toString();
    }

    public static String div(String left, String right){
        StringBuilder dividend = new StringBuilder(left);
        dividend.append("000000000000000000000000000");

        StringBuilder quotient = new StringBuilder();

        for (int i = 0; i < left.length(); i++) {
            boolean canSub = true, extraSub = false;
            if (i > 0 && dividend.charAt(i - 1) == '1') extraSub = true;
            else {
                for (int j = 0; j < right.length(); j++) {
                    if (dividend.charAt(i + j) == '1' && right.charAt(j) == '0') {
                        break;
                    } else if (dividend.charAt(i + j) == '0' && right.charAt(j) == '1') {
                        canSub = false;
                        break;
                    }
                }
            }

            if (extraSub){
                dividend.replace(i - 1, i + right.length(),
                        sub(dividend.substring(i - 1, i + right.length()), '0' + right));
                quotient.append('1');
            } else if (canSub) {
                dividend.replace(i, i + right.length(),
                        sub(dividend.substring(i, i + right.length()), right));
                quotient.append('1');
            } else {
                quotient.append('0');
            }
        }

        return quotient.substring(0, left.length());
    }

}

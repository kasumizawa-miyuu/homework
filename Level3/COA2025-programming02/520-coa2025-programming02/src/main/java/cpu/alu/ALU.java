package cpu.alu;

import util.DataType;

/**
 * Arithmetic Logic Unit
 * ALU封装类
 */
public class ALU {

    private StringBuilder negative(StringBuilder right){
        if (right.charAt(0) == '0') {
            for (int i = 0; i < right.length(); i++){
                right.setCharAt(i, right.charAt(i) == '1' ? '0' : '1');
            }
            for (int i = right.length() - 1; i >= 0; i--){
                if (right.charAt(i) == '0'){
                    right.setCharAt(i, '1');
                    break;
                } else {
                    right.setCharAt(i, '0');
                }
            }
        } else {
            for (int i = right.length() - 1; i >= 0; i--){
                if (right.charAt(i) == '1'){
                    right.setCharAt(i, '0');
                    break;
                } else {
                    right.setCharAt(i, '1');
                }
            }
            for (int i = 0; i < right.length(); i++){
                right.setCharAt(i, right.charAt(i) == '1' ? '0' : '1');
            }
        }

        return right;
    }

    private StringBuilder toPositive(StringBuilder num){
        if (num.toString().startsWith("1")) return negative(num);
        else return num;
    }

    /**
     * 返回两个二进制整数的和
     * dest + src
     *
     * @param src  32-bits
     * @param dest 32-bits
     * @return 32-bits
     */
    public DataType add(DataType src, DataType dest) {
        // TODO
        String left = dest.toString();
        String right = src.toString();

        char[] result = new char[left.length()];
        boolean flag = false;
        for (int i = left.length() - 1; i >= 0; i--){
            if (left.charAt(i) == '1' && right.charAt(i) == '1'){
                if (flag) result[i] = '1';
                else result[i] = '0';
                flag = true;
            }
            else if (left.charAt(i) == '0' && right.charAt(i) == '0'){
                if (flag) result[i] = '1';
                else result[i] = '0';
                flag = false;
            }
            else {
                if (flag) result[i] = '0';
                else result[i] = '1';
            }
        }
        return new DataType(new String(result));
    }

    /**
     * 返回两个二进制整数的差
     * dest - src
     *
     * @param src  32-bits
     * @param dest 32-bits
     * @return 32-bits
     */
    public DataType sub(DataType src, DataType dest) {
        // TODO
        return add(dest, new DataType(new String(negative(new StringBuilder(src.toString())))));
    }

    /**
     * 返回两个二进制整数的乘积(结果低位截取后32位)
     * dest * src
     *
     * @param src  32-bits
     * @param dest 32-bits
     * @return 32-bits
     */
    public DataType mul(DataType src, DataType dest) {
        // TODO
        String X = dest.toString();
        String Y = src.toString();
        int half = X.length();

        StringBuilder result = new StringBuilder();
        for (int i = 0; i < half; i++){
            result.append('0');
        }
        result.append(Y).append('0');

        for (int i = 0; i < half; i++){
            char left = result.charAt(result.length() - 2);
            char right = result.charAt(result.length() - 1);

            if (left == '1' && right == '0'){
                result.replace(0, half,
                        sub(new DataType(X), new DataType(result.substring(0, half))).toString());
            }
            else if (left == '0' && right == '1'){
                result.replace(0, half,
                        add(new DataType(X), new DataType(result.substring(0, half))).toString());
            }

            result.deleteCharAt(result.length() - 1);
            result.insert(0, result.charAt(0) == '1' ? '1' : '0');
        }

        return new DataType(result.substring(result.length() / 2, result.length() - 1));
    }

    DataType remainderReg;

    /**
     * 返回两个二进制整数的除法结果
     * dest ÷ src
     *
     * @param src  32-bits
     * @param dest 32-bits
     * @return 32-bits
     */
    public DataType div(DataType src, DataType dest) {
        // TODO
        String X = dest.toString();
        String Y = src.toString();
        int half = X.length();
        if (!Y.contains("1")) throw new ArithmeticException();
        if (!X.contains("1")) {
            StringBuilder zero = new StringBuilder();
            for (int i = 0; i < X.length(); i++){
                zero.append('0');
            }

            remainderReg = new DataType(zero.toString());
            return remainderReg;
        }

        boolean isSame = Y.charAt(0) == X.charAt(0);
        StringBuilder X_pos = toPositive(new StringBuilder(X));
        StringBuilder Y_pos = toPositive(new StringBuilder(Y));

        StringBuilder result = new StringBuilder();
        for (int i = 0; i < half; i++){
            result.append('0');
        }
        result.append(X_pos);

        for (int i = 0; i < half; i++){
            result.deleteCharAt(0);

            String cha = new DataType(
                    sub(new DataType(Y_pos.toString()), new DataType(result.substring(0, half))).toString()
            ).toString();
            if (cha.startsWith("0")) {
                result.append('1');
                result.replace(0, half, cha);
            }
            else result.append('0');
        }

        StringBuilder remainder = new StringBuilder(result.substring(0, half));
        StringBuilder quotient = new StringBuilder(result.substring(half, result.length()));

        remainderReg = new DataType(
                X.charAt(0) == '0' ? remainder.toString() : negative(remainder).toString()
        );
        return new DataType(
                isSame ? quotient.toString() : negative(quotient).toString()
        );
    }

}

package cpu.fpu;

import util.DataType;
import util.IEEE754Float;
import cpu.alu.ALU;

/**
 * floating point unit
 * 执行浮点运算的抽象单元
 * 浮点数精度：使用3位保护位进行计算
 */
public class FPU {

    private final String[][] addCorner = new String[][]{
            {IEEE754Float.P_ZERO, IEEE754Float.P_ZERO, IEEE754Float.P_ZERO},
            {IEEE754Float.N_ZERO, IEEE754Float.P_ZERO, IEEE754Float.P_ZERO},
            {IEEE754Float.P_ZERO, IEEE754Float.N_ZERO, IEEE754Float.P_ZERO},
            {IEEE754Float.N_ZERO, IEEE754Float.N_ZERO, IEEE754Float.N_ZERO},
            {IEEE754Float.P_INF, IEEE754Float.N_INF, IEEE754Float.NaN},
            {IEEE754Float.N_INF, IEEE754Float.P_INF, IEEE754Float.NaN}
    };

    private final String[][] subCorner = new String[][]{
            {IEEE754Float.P_ZERO, IEEE754Float.P_ZERO, IEEE754Float.P_ZERO},
            {IEEE754Float.N_ZERO, IEEE754Float.P_ZERO, IEEE754Float.N_ZERO},
            {IEEE754Float.P_ZERO, IEEE754Float.N_ZERO, IEEE754Float.P_ZERO},
            {IEEE754Float.N_ZERO, IEEE754Float.N_ZERO, IEEE754Float.P_ZERO},
            {IEEE754Float.P_INF, IEEE754Float.P_INF, IEEE754Float.NaN},
            {IEEE754Float.N_INF, IEEE754Float.N_INF, IEEE754Float.NaN}
    };

    private final String[][] mulCorner = new String[][]{
            {IEEE754Float.P_ZERO, IEEE754Float.N_ZERO, IEEE754Float.N_ZERO},
            {IEEE754Float.N_ZERO, IEEE754Float.P_ZERO, IEEE754Float.N_ZERO},
            {IEEE754Float.P_ZERO, IEEE754Float.P_ZERO, IEEE754Float.P_ZERO},
            {IEEE754Float.N_ZERO, IEEE754Float.N_ZERO, IEEE754Float.P_ZERO},
            {IEEE754Float.P_ZERO, IEEE754Float.P_INF, IEEE754Float.NaN},
            {IEEE754Float.P_ZERO, IEEE754Float.N_INF, IEEE754Float.NaN},
            {IEEE754Float.N_ZERO, IEEE754Float.P_INF, IEEE754Float.NaN},
            {IEEE754Float.N_ZERO, IEEE754Float.N_INF, IEEE754Float.NaN},
            {IEEE754Float.P_INF, IEEE754Float.P_ZERO, IEEE754Float.NaN},
            {IEEE754Float.P_INF, IEEE754Float.N_ZERO, IEEE754Float.NaN},
            {IEEE754Float.N_INF, IEEE754Float.P_ZERO, IEEE754Float.NaN},
            {IEEE754Float.N_INF, IEEE754Float.N_ZERO, IEEE754Float.NaN}
    };

    private final String[][] divCorner = new String[][]{
            {IEEE754Float.P_ZERO, IEEE754Float.P_ZERO, IEEE754Float.NaN},
            {IEEE754Float.N_ZERO, IEEE754Float.N_ZERO, IEEE754Float.NaN},
            {IEEE754Float.P_ZERO, IEEE754Float.N_ZERO, IEEE754Float.NaN},
            {IEEE754Float.N_ZERO, IEEE754Float.P_ZERO, IEEE754Float.NaN},
            {IEEE754Float.P_INF, IEEE754Float.P_INF, IEEE754Float.NaN},
            {IEEE754Float.N_INF, IEEE754Float.N_INF, IEEE754Float.NaN},
            {IEEE754Float.P_INF, IEEE754Float.N_INF, IEEE754Float.NaN},
            {IEEE754Float.N_INF, IEEE754Float.P_INF, IEEE754Float.NaN},
    };

    /**
     * compute the float add of (dest + src)
     */
    public DataType add(DataType src, DataType dest) {
        //TODO
        String a = dest.toString();
        String b = src.toString();
        if (a.matches(IEEE754Float.NaN_Regular) || b.matches(IEEE754Float.NaN_Regular)) {
            return new DataType(IEEE754Float.NaN);
        }
        String cornerCheck = cornerCheck(addCorner, a, b);
        if (cornerCheck != null) return new DataType(cornerCheck);

        char sign1 = a.charAt(0);
        char sign2 = b.charAt(0);
        StringBuilder exp1 = new StringBuilder(a.substring(1, 9));
        if (exp1.toString().equals("11111111")) return new DataType(a);
        StringBuilder exp2 = new StringBuilder(b.substring(1, 9));
        if (exp2.toString().equals("11111111")) return new DataType(b);
        StringBuilder man1 = new StringBuilder(a.substring(9));
        StringBuilder man2 = new StringBuilder(b.substring(9));
        boolean bothDenormal = exp1.toString().equals("00000000") && exp2.toString().equals("00000000");
        if (bothDenormal){
            man1.insert(0, '0');
            man2.insert(0, '0');
        } else {
            if (exp1.toString().equals("00000000")) {
                exp1.setCharAt(exp1.length() - 1, '1');
                man1.insert(0, '0');
            } else {
                man1.insert(0, '1');
            }
            if (exp2.toString().equals("00000000")) {
                exp2.setCharAt(exp2.length() - 1, '1');
                man2.insert(0, '0');
            } else {
                man2.insert(0, '1');
            }
        }
        man1.append("000");
        man2.append("000");

        int biggerExp = 1;
        for (int i = 0; i < exp1.length(); i++){
            if (exp1.charAt(i) != exp2.charAt(i)) {
                biggerExp = exp1.charAt(i) == '1' ? 1 : 2;
                break;
            }
        }
        String stringCha = biggerExp == 1 ? ALU.sub(exp1.toString(), exp2.toString()) :
                ALU.sub(exp2.toString(), exp1.toString());
        int intCha = 0;
        for (int i = 0; i < stringCha.length(); i++){
            if (stringCha.charAt(i) == '1') intCha += (int)Math.pow(2, 7 - i);
        }
        if (biggerExp == 1) man2 = new StringBuilder(rightShift(man2.toString(), intCha));
        else man1 = new StringBuilder(rightShift(man1.toString(), intCha));

        int biggerMan = 1;
        for (int i = 0; i < man1.length(); i++){
            if (man1.charAt(i) != man2.charAt(i)) {
                biggerMan = man1.charAt(i) == '1' ? 1 : 2;
                break;
            }
        }
        char sign = sign1 == sign2 ? sign1 :
                (man1.toString().contentEquals(man2) ? '0' :
                        (biggerMan == 1 ? sign1 : sign2));
        StringBuilder exp = biggerExp == 1 ? exp1 : exp2;
        StringBuilder man = sign1 == sign2 ?
                new StringBuilder(ALU.add(man1.toString(), man2.toString())) :
                (biggerMan == 1 ? new StringBuilder(ALU.sub(man1.toString(), man2.toString())) :
                        new StringBuilder(ALU.sub(man2.toString(), man1.toString())));

        while (man.length() > 27) {
            man = new StringBuilder(man.substring(0, man.length() - 1));
            for (int i = exp.length() - 1; i >= 0; i--){
                if (exp.charAt(i) == '0'){
                    exp.setCharAt(i, '1');
                    break;
                }
                else exp.setCharAt(i, '0');
            }
            if (exp.toString().equals("11111111")) return sign == '0' ?
                    new DataType(IEEE754Float.P_INF) : new DataType(IEEE754Float.N_INF);
        }
        if (bothDenormal && man.charAt(0) == '1') {
            man.setCharAt(0,  '0');
            for (int i = exp.length() - 1; i >= 0; i--){
                if (exp.charAt(i) == '0'){
                    exp.setCharAt(i, '1');
                    break;
                }
                else exp.setCharAt(i, '0');
            }
        } else if (!bothDenormal){
            while (man.charAt(0) == '0'){
                man.replace(0, 1, "");
                man.append('0');
                for (int i = exp.length() - 1; i >= 0; i--){
                    if (exp.charAt(i) == '1'){
                        exp.setCharAt(i, '0');
                        break;
                    }
                    else exp.setCharAt(i, '1');
                }
                if (exp.toString().equals("00000000")){
                    man = new StringBuilder(rightShift(man.toString(), 1));
                    break;
                }
            }
        }

        return new DataType(round(sign, exp.toString(), man.toString()));
    }

    /**
     * compute the float add of (dest - src)
     */
    public DataType sub(DataType src, DataType dest) {
        //TODO
        String a = dest.toString();
        String b = src.toString();
        if (a.matches(IEEE754Float.NaN_Regular) || b.matches(IEEE754Float.NaN_Regular)) {
            return new DataType(IEEE754Float.NaN);
        }
        String cornerCheck = cornerCheck(subCorner, a, b);
        if (cornerCheck != null) return new DataType(cornerCheck);


        return add(dest, new DataType((b.charAt(0) == '0' ? '1' : '0') +
                b.substring(1)));
    }

    /**
     * compute the float mul of (dest * src)
     */
    public DataType mul(DataType src,DataType dest){
        //TODO
        String a = dest.toString();
        String b = src.toString();
        if (a.matches(IEEE754Float.NaN_Regular) || b.matches(IEEE754Float.NaN_Regular)) {
            return new DataType(IEEE754Float.NaN);
        }
        String cornerCheck = cornerCheck(mulCorner, a, b);
        if (cornerCheck != null) return new DataType(cornerCheck);

        char sign1 = a.charAt(0);
        char sign2 = b.charAt(0);
        StringBuilder exp1 = new StringBuilder(a.substring(1, 9));
        StringBuilder exp2 = new StringBuilder(b.substring(1, 9));
        if (exp1.toString().equals("11111111") || exp2.toString().equals("11111111")) {
            return sign1 == sign2 ?
                    new DataType(IEEE754Float.P_INF) : new DataType(IEEE754Float.N_INF);
        }
        StringBuilder man1 = new StringBuilder(a.substring(9));
        StringBuilder man2 = new StringBuilder(b.substring(9));
        if (exp1.toString().equals("00000000")) {
            exp1.setCharAt(exp1.length() - 1, '1');
            man1.insert(0, '0');
        } else {
            man1.insert(0, '1');
        }
        if (exp2.toString().equals("00000000")) {
            exp2.setCharAt(exp2.length() - 1, '1');
            man2.insert(0, '0');
        } else {
            man2.insert(0, '1');
        }
        man1.append("000");
        man2.append("000");

        char sign = sign1 == sign2 ? '0' : '1';
        int expNum = -127;
        for (int i = 0; i < exp1.length(); i++){
            if (exp1.charAt(i) == '1') expNum += (int)Math.pow(2, 7 - i);
            if (exp2.charAt(i) == '1') expNum += (int)Math.pow(2, 7 - i);
        }
        StringBuilder man = new StringBuilder(ALU.mul(man1.toString(), man2.toString()));
        expNum++;

        while (man.charAt(0) == '0' && expNum > 0){
            man.deleteCharAt(0).append('0');
            expNum--;
        }
        boolean allZero = true;
        for (int i = 0; i < 27; i++){
            if (man.charAt(i) == '1'){
                allZero = false;
                break;
            }
        }
        while (!allZero && expNum < 0) {
            man = new StringBuilder(rightShift(man.toString(), 1));
            for (int i = 0; i < 27; i++){
                if (man.charAt(i) == '1'){
                    break;
                } else if (i == 26){
                    allZero = true;
                }
            }
            expNum++;
        }

        if (expNum >= 255) return sign == '0' ?
                new DataType(IEEE754Float.P_INF) : new DataType(IEEE754Float.N_INF);
        if (expNum < 0) return sign == '0' ?
                new DataType(IEEE754Float.P_ZERO) : new DataType(IEEE754Float.N_ZERO);
        if (expNum == 0) man = new StringBuilder(rightShift(man.toString(), 1));

        StringBuilder exp = new StringBuilder();
        for (int i = 7; i >= 0; i--){
            int temp = (int)Math.pow(2, i);
            if (expNum >= temp){
                exp.append('1');
                expNum -= temp;
            } else {
                exp.append('0');
            }
        }

        return new DataType(round(sign, exp.toString(), man.toString()));
    }

    /**
     * compute the float mul of (dest / src)
     */
    public DataType div(DataType src,DataType dest){
        //TODO
        String a = dest.toString();
        String b = src.toString();
        if (a.matches(IEEE754Float.NaN_Regular) || b.matches(IEEE754Float.NaN_Regular)) {
            return new DataType(IEEE754Float.NaN);
        }
        String cornerCheck = cornerCheck(divCorner, a, b);
        if (cornerCheck != null) return new DataType(cornerCheck);
        if (b.matches(IEEE754Float.N_ZERO) || b.matches(IEEE754Float.P_ZERO)){
            throw new ArithmeticException();
        }

        char sign1 = a.charAt(0);
        char sign2 = b.charAt(0);
        StringBuilder exp1 = new StringBuilder(a.substring(1, 9));
        StringBuilder exp2 = new StringBuilder(b.substring(1, 9));
        if (exp1.toString().equals("11111111") || exp2.toString().equals("11111111")) {
            return sign1 == sign2 ?
                    new DataType(IEEE754Float.P_INF) : new DataType(IEEE754Float.N_INF);
        }
        StringBuilder man1 = new StringBuilder(a.substring(9));
        StringBuilder man2 = new StringBuilder(b.substring(9));
        if (exp1.toString().equals("00000000")) {
            exp1.setCharAt(exp1.length() - 1, '1');
            man1.insert(0, '0');
        } else {
            man1.insert(0, '1');
        }
        if (exp2.toString().equals("00000000")) {
            exp2.setCharAt(exp2.length() - 1, '1');
            man2.insert(0, '0');
        } else {
            man2.insert(0, '1');
        }
        man1.append("000");
        man2.append("000");

        char sign = sign1 == sign2 ? '0' : '1';
        int expNum = 127;
        for (int i = 0; i < exp1.length(); i++){
            if (exp1.charAt(i) == '1') expNum += (int)Math.pow(2, 7 - i);
            if (exp2.charAt(i) == '1') expNum -= (int)Math.pow(2, 7 - i);
        }
        StringBuilder man = new StringBuilder(ALU.div(man1.toString(), man2.toString()));

        while (man.charAt(0) == '0' && expNum > 0){
            man.deleteCharAt(0).append('0');
            expNum--;
        }
        boolean allZero = true;
        for (int i = 0; i < 27; i++){
            if (man.charAt(i) == '1'){
                allZero = false;
                break;
            }
        }
        while (!allZero && expNum < 0) {
            man = new StringBuilder(rightShift(man.toString(), 1));
            for (int i = 0; i < 27; i++){
                if (man.charAt(i) == '1'){
                    break;
                } else if (i == 26){
                    allZero = true;
                }
            }
            expNum++;
        }


        if (expNum >= 255) return sign == '0' ?
                new DataType(IEEE754Float.P_INF) : new DataType(IEEE754Float.N_INF);
        if (expNum < 0) return sign == '0' ?
                new DataType(IEEE754Float.P_ZERO) : new DataType(IEEE754Float.N_ZERO);
        if (expNum == 0) man = new StringBuilder(rightShift(man.toString(), 1));

        StringBuilder exp = new StringBuilder();
        for (int i = 7; i >= 0; i--){
            int temp = (int)Math.pow(2, i);
            if (expNum >= temp){
                exp.append('1');
                expNum -= temp;
            } else {
                exp.append('0');
            }
        }

        return new DataType(round(sign, exp.toString(), man.toString()));
    }

    /**
     * check corner cases of mul and div
     *
     * @param cornerMatrix corner cases pre-stored
     * @param oprA first operand (String)
     * @param oprB second operand (String)
     * @return the result of the corner case (String)
     */
    private String cornerCheck(String[][] cornerMatrix, String oprA, String oprB) {
        for (String[] matrix : cornerMatrix) {
            if (oprA.equals(matrix[0]) && oprB.equals(matrix[1])) {
                return matrix[2];
            }
        }
        return null;
    }

    /**
     * right shift a num without considering its sign using its string format
     *
     * @param operand to be moved
     * @param n       moving nums of bits
     * @return after moving
     */
    private String rightShift(String operand, int n) {
        StringBuilder result = new StringBuilder(operand);  //保证位数不变
        boolean sticky = false;
        for (int i = 0; i < n; i++) {
            sticky = sticky || result.toString().endsWith("1");
            result.insert(0, "0");
            result.deleteCharAt(result.length() - 1);
        }
        if (sticky) {
            result.replace(operand.length() - 1, operand.length(), "1");
        }
        return result.substring(0, operand.length());
    }

    /**
     * 对GRS保护位进行舍入
     *
     * @param sign    符号位
     * @param exp     阶码
     * @param sig_grs 带隐藏位和保护位的尾数
     * @return 舍入后的结果
     */
    private String round(char sign, String exp, String sig_grs) {
        int grs = Integer.parseInt(sig_grs.substring(24, 27), 2);
        if ((sig_grs.substring(27).contains("1")) && (grs % 2 == 0)) {
            grs++;
        }
        String sig = sig_grs.substring(0, 24); // 隐藏位+23位
        if (grs > 4) {
            sig = oneAdder(sig);
        } else if (grs == 4 && sig.endsWith("1")) {
            sig = oneAdder(sig);
        }

        if (Integer.parseInt(sig.substring(0, sig.length() - 23), 2) > 1) {
            sig = rightShift(sig, 1);
            exp = oneAdder(exp).substring(1);
        }
        if (exp.equals("11111111")) {
            return sign == '0' ? IEEE754Float.P_INF : IEEE754Float.N_INF;
        }

        return sign + exp + sig.substring(sig.length() - 23);
    }

    /**
     * add one to the operand
     *
     * @param operand the operand
     * @return result after adding, the first position means overflow (not equal to the carry to the next)
     *         and the remains means the result
     */
    private String oneAdder(String operand) {
        int len = operand.length();
        StringBuilder temp = new StringBuilder(operand);
        temp.reverse();
        int[] num = new int[len];
        for (int i = 0; i < len; i++) num[i] = temp.charAt(i) - '0';  //先转化为反转后对应的int数组
        int bit = 0x0;
        int carry = 0x1;
        char[] res = new char[len];
        for (int i = 0; i < len; i++) {
            bit = num[i] ^ carry;
            carry = num[i] & carry;
            res[i] = (char) ('0' + bit);  //显示转化为char
        }
        String result = new StringBuffer(new String(res)).reverse().toString();
        return "" + (result.charAt(0) == operand.charAt(0) ? '0' : '1') + result;  //注意有进位不等于溢出，溢出要另外判断
    }

}

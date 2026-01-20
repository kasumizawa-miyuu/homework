package util;

public class Transformer {

    public static String intToBinary(String numStr) {
        // TODO:
        StringBuilder binary = new StringBuilder();
        int index = 0;
        if (numStr.charAt(0) == '-') {
            index = 1;
            binary.append('1');
        } else {
            binary.append('0');
        }
        int num = Integer.parseInt(numStr.substring(index));

        for (int i = 30; i >= 0; i--){
            if (num >= Math.pow(2, i)){
                num -= (int) Math.pow(2, i);
                binary.append('1');
            } else {
                binary.append('0');
            }
        }

        if (binary.charAt(0) == '1'){
            for (int i = 1; i < binary.length(); i++){
                binary.setCharAt(i, binary.charAt(i) == '1' ? '0' : '1');
            }
            for (int i = binary.length() - 1; i > 0; i--){
                if (binary.charAt(i) == '1'){
                    binary.setCharAt(i, '0');
                } else {
                    binary.setCharAt(i, '1');
                    break;
                }
            }
        }
        return binary.toString();
    }

    public static String binaryToInt(String binStr) {
        // TODO:
        StringBuilder bin = new StringBuilder();
        for (int i = 0; i < binStr.length(); i++){
            bin.append(binStr.charAt(i));
        }

        int dec = 0;
        if (bin.charAt(0) == '1'){
            for (int i = 31; i > 0; i--){
                if (bin.charAt(i) == '0'){
                    bin.setCharAt(i, '1');
                } else {
                    bin.setCharAt(i, '0');
                    break;
                }
            }
            for (int i = 1; i < bin.length(); i++){
                bin.setCharAt(i, bin.charAt(i) == '1' ? '0' : '1');
            }
        }

        for (int i = 31; i > 0; i--){
            if (bin.charAt(i) == '1'){
                dec += (int) Math.pow(2, 31 - i);
            }
        }
        return bin.charAt(0) == '0' ? String.valueOf(dec) : String.valueOf(-dec);
    }

    public static String decimalToNBCD(String decimalStr) {
        // TODO:
        StringBuilder nbcd = new StringBuilder();
        int dec;
        if (decimalStr.charAt(0) == '-') {
            nbcd.append("1101");
            dec = Integer.parseInt(decimalStr.substring(1));
        } else {
            nbcd.append("1100");
            dec = Integer.parseInt(decimalStr);
        }

        for (int i = 6; i >= 0; i--){
            switch (dec / (int) Math.pow(10, i)){
                case 0: nbcd.append("0000"); break;
                case 1: nbcd.append("0001"); break;
                case 2: nbcd.append("0010"); break;
                case 3: nbcd.append("0011"); break;
                case 4: nbcd.append("0100"); break;
                case 5: nbcd.append("0101"); break;
                case 6: nbcd.append("0110"); break;
                case 7: nbcd.append("0111"); break;
                case 8: nbcd.append("1000"); break;
                case 9: nbcd.append("1001"); break;
            }
            dec %= (int) Math.pow(10, i);
        }
        return nbcd.toString();
    }

    public static String NBCDToDecimal(String NBCDStr) {
        // TODO:
        StringBuilder dec = new StringBuilder();
        for (int i = 1; i <= 7; i++){
            int a = 0;
            if (NBCDStr.charAt(4 * i) == '1') a += 8;
            if (NBCDStr.charAt(4 * i + 1) == '1') a += 4;
            if (NBCDStr.charAt(4 * i + 2) == '1') a += 2;
            if (NBCDStr.charAt(4 * i + 3) == '1') a += 1;
            if (!(dec.toString().isEmpty() && a == 0)) dec.append(a);
        }
        return dec.toString();
    }

    public static String floatToBinary(String floatStr) {
        // TODO:
        double f = Double.parseDouble(floatStr);
        if (f > Float.MAX_VALUE) return "+Inf";
        else if (f < -Float.MIN_VALUE) return "-Inf";
        char S;
        if (f >= 0) {
            S = '0';
        } else {
            S = '1';
            f = -f;
        }
        int a = 0;

        StringBuilder E = new StringBuilder();
        StringBuilder M = new StringBuilder();

        if (f == 0){
            E.append("00000000");
            M.append("00000000000000000000000");
        } else if (f < Math.pow(2, -126)) {
            E.append("00000000");
            for (int i = -127; i >= -149; i--){
                if (f >= Math.pow(2, i)){
                    M.append('1');
                    f -= Math.pow(2, i);
                } else {
                    M.append('0');
                }
            }
        } else {
            if (f > 1) {
                while (f > 1) {
                    f /= 2;
                    a++;
                }
                f *= 2;
                a--;
            } else if (f < 1) {
                while (f < 1) {
                    f *= 2;
                    a--;
                }
            }
            a += 127;
            for (int i = 7; i >= 0; i--) {
                if (a >= Math.pow(2, i)) {
                    E.append('1');
                    a -= (int) Math.pow(2, i);
                } else {
                    E.append('0');
                }
            }

            f--;
            for (int i = 1; i <= 23; i++) {
                if (f >= Math.pow(2, -i)) {
                    M.append('1');
                    f -= Math.pow(2, -i);
                } else {
                    M.append('0');
                }
            }
        }

        return S + E.toString() + M;
    }

    public static String binaryToFloat(String binStr) {
        // TODO:
        char S = binStr.charAt(0);
        String E = binStr.substring(1, 9);
        String M = binStr.substring(9);

        if (E.equals("11111111")) {
            if (M.equals("00000000000000000000000")) return S == '0' ? "+Inf" : "-Inf";
            else return "NaN";
        } else if (E.equals("00000000")){
            double result = 0;
            for (int i = 0; i < M.length(); i++){
                if (M.charAt(i) == '1'){
                    result += Math.pow(2, - i - 1);
                }
            }
            return S == '0' ? String.valueOf((float) (result * Math.pow(2, -126))) :
                    String.valueOf((float) -(result * Math.pow(2, -126)));
        } else {
            double result = 0;
            for (int i = 0; i < M.length(); i++){
                if (M.charAt(i) == '1'){
                    result += Math.pow(2, - i - 1);
                }
            }

            int Enum = 0;
            for (int i = 0; i < E.length(); i++){
                if (E.charAt(i) == '1'){
                    Enum += (int) Math.pow(2, 7 - i);
                }
            }
            return S == '0' ? String.valueOf((float) (result * Math.pow(2, Enum - 127))) :
                    String.valueOf((float) -(result * Math.pow(2, Enum - 127)));
        }
    }

}

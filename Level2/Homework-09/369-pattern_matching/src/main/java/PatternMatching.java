

public class PatternMatching {
    public static boolean isMatch(String A, String B) {
        // TODO: 这里写代码
        return match(A, B, 0, 0);
    }

    private static boolean match(String A, String B, int i, int j){
        if (i == A.length() && j == B.length()) return true;
        if (j == B.length()) return false;
        if (i == A.length()){
            for (int k = j; k < B.length(); k++){
                if (B.charAt(k) != '*') return false;
            }
            return true;
        }
        if (B.charAt(j) == '*') return match(A, B, i, j + 1) || match(A, B, i + 1, j);
        if (B.charAt(j) == '?' || A.charAt(i) == B.charAt(j)){
            return match(A, B, i + 1, j + 1);
        }
        return false;
    }

}
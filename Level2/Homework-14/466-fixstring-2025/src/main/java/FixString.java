public class FixString {
    public static int fixStringTimes(String s) {
        // add code here
        char prev = s.charAt(0) == '0' ? '0' : '1';
        int count = prev == '0' ? 0 : 1;
        for (int i = 1; i < s.length(); i++){
            if (s.charAt(i) != prev){
                prev = s.charAt(i);
                count++;
            }
        }
        return count;
    }
}

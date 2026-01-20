import java.util.Scanner;

public class LongestValidParentheses {
    public static int longestValidParentheses(String s) {
        //add code here
        int max = 0;
        int temp = 0;
        int left = 0;
        for (int i = 0; i < s.length(); i++){
            if (s.charAt(i) == '('){
                left++;
                temp++;
            }
            else{
                left--;
                if (left >= 0) temp++;
                if (left < 0){
                    left = 0;
                    if (temp > max) max = temp;
                    temp = 0;
                }
            }
        }
        if (temp > max && left == 0) max = temp;
//         ((()()
//        if (left > 0){
//
//        }

        return max;
    }
}

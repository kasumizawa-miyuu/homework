import java.util.HashMap;
import java.util.Map;
import java.util.Arrays;

public class GemCollector {

    public int deleteAndEarn(int[] nums) {
        //TODO:your code
        int max = 0;
        for (int num : nums) {
            max = Math.max(max, num);
        }
        int[] values = new int[max + 1];
        for (int num : nums) {
            values[num]++;
        }

        int[][] dp = new int[max + 1][2];
        dp[1][0] = 0;
        dp[1][1] = values[1];
        for (int i = 2; i <= max; i++) {
            dp[i][0] = Math.max(dp[i - 1][0], dp[i - 1][1]);
            dp[i][1] = i * values[i] + dp[i - 1][0];
        }

        return Math.max(dp[max][0], dp[max][1]);
    }
}
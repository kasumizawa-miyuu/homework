import java.util.*;

public class GoodPairs {
    /**
     * 计算数组中好数对的数目
     * @param nums 整数数组
     * @return 好数对的数目
     */
    public int numIdenticalPairs(int[] nums) {
        int ans = 0;
        int length = nums.length;
        for (int i = 0; i < length; i++){
            for (int j = i + 1; j < length; j++){
                if (nums[i] == nums[j]){
                    ans++;
                }
            }
        }
        return ans;
    }
}
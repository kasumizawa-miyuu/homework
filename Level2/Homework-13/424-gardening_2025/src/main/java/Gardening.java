import static java.lang.Math.*;

public class Gardening {
    public static long minGardeningTime(int[] skills, int trees) {
        // add code here
        long left = 1, right = (long) 1e14;
        long result = -1;

        while (left <= right) {
            long mid = (left + right) / 2;
            int leftTree = trees;
            for (int i = 0; i < skills.length; i++){
                if (leftTree <= 0) break;
                leftTree -= (int)sqrt((double)(mid / skills[i]));
            }

            if (leftTree > 0){
                left = mid + 1;
            } else {
                result = mid;
                right = mid - 1;
            }
        }

        return result;
    }
}

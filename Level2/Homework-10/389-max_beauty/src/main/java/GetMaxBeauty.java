import java.util.Arrays;

public class GetMaxBeauty {
    public static int getMaxBeauty(int[] flowers) {
        int sum = 0, max = 0, maxIndex = 0;
        for (int i = 0; i < flowers.length; i++){
            if (flowers[i] % 2 == 0) {
                sum += flowers[i];
            } else if (flowers[i] > max) {
                max = flowers[i];
                maxIndex = i;
            }
        }

        if (max == 0) {
            for (int i = 0; i < flowers.length; i++){
                if (flowers[i] % 2 == 0 && flowers[i] > max) {
                    max = flowers[i];
                }
            }
            return max;
        }

        if (sum == 0) return max;

        for (int i = 0; i < maxIndex; i++){
            if (flowers[i] % 2 == 1) {
                sum += flowers[i] - 1;
            }
        }
        for (int i = maxIndex + 1; i < flowers.length; i++){
            if (flowers[i] % 2 == 1) {
                sum += flowers[i] - 1;
            }
        }
        return sum + max;
    }
}

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

public class FindMinDifference  {
    public static int findMinDifference(List<String> timePoints) {
        int count = timePoints.size(), result = 1440;
        int[] times = new int[count];
        for (int i = 0; i < count; i++){
            times[i] = (timePoints.get(i).charAt(0) - '0') * 600 +
                    (timePoints.get(i).charAt(1) - '0') * 60 +
                    (timePoints.get(i).charAt(3) - '0') * 10 +
                    (timePoints.get(i).charAt(4) - '0');
        }

        for (int i = 0; i < count; i++){
            for (int j = i + 1; j < count; j++){
                int max = Math.max(times[i], times[j]);
                int min = Math.min(times[i], times[j]);
                result = Math.min(result, max - min);
                result = Math.min(result, 1440 - max + min);
                if (result == 0) break;
            }
        }
        return result;
    }
}

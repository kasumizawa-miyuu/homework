import java.util.Scanner;

public class Numbers357 {
    public static int numbers357(int number) {
        //todo: 你的代码
        int count = 0;
        for (int i = 357; i <= number; i++){
            int[] used = new int[3];
            int num = i;

            while (num != 0){
                int digit = num % 10;
                if (digit == 3) used[0] = 1;
                else if (digit == 5) used[1] = 1;
                else if (digit == 7) used[2] = 1;
                else break;
                num /= 10;
            }

            if (num == 0){
                for (int j = 0; j < 3; j++){
                    if (used[j] == 0) break;
                    if (j == 2) count++;
                }
            }
        }

        return count;
    }

}

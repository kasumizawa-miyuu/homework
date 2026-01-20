import java.util.Arrays;

public class CoinChanger {
    public int coinChange(int[] coins, int amount) {

        if (amount == 0) return 0;
        for (int i = 0; i < coins.length; i++){
            for (int j = i + 1; j < coins.length; j++){
                if (coins[i] < coins[j]){
                    int temp = coins[i];
                    coins[i] = coins[j];
                    coins[j] = temp;
                }
            }
        }

        int count = 0, sum = amount, i = 0;
        while (i < coins.length) {
            int cha = sum - coins[i];
            if (cha > 0){
                sum -= coins[i];
                count++;
                i = 0;
            }
            if (cha == 0) {
                count++;
                break;
            }
            if (cha < 0) i++;
        }
        if (i == coins.length) return -1;
        return count;
    }

    public static void main(String[] args) {
        CoinChanger solution = new CoinChanger();
        int[] coins = {1, 2, 5};
        int amount = 11;
        System.out.println(solution.coinChange(coins, amount)); // 输出：3
    }
}

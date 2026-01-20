import java.util.Stack;

public class KthGrammar {
    public int kthGrammar(int n, int k) {
        if (n == 1) return 0;
        int prev = (int) Math.pow(2, n - 2);
        if (k <= prev) {
            return kthGrammar(n - 1, k);
        }
        else {
            return 1 - kthGrammar(n - 1, k - prev);
        }
    }
}
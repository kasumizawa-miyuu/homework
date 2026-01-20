public class ClimbStairs {
    /**
     * 计算爬到 n 阶楼梯楼顶的不同方法数
     * 
     * @param n 楼梯的阶数，n > 0
     * @return 不同的方法数
     */
    public int MethodsQuanity(int n) {
        int ans = 0;
        if (n == 0 || n == 1) {
            ans = 1;
        } else {
            ans = MethodsQuanity(n - 1) + MethodsQuanity(n - 2);
        }
        return ans;
    }
}
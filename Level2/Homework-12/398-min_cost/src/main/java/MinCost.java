public class MinCost {
    public static int minCost(int n,int m,int w2,int w3) {
        //todo: 你的代码
        return Search(n,m,w2,w3,0);
    }

    public static int Search(long n,int m,int w2,int w3, int cost){
        int times2, times3;
        if (n >= m) return cost;
        if (n * 2 >= m || n * 2 < 0) times2 = cost + w2;
        else times2 = Search(n * 2, m, w2, w3, cost + w2);
        if (n * 3 >= m || n * 3 < 0) times3 = cost + w3;
        else times3 = Search(n * 3, m, w2, w3, cost + w3);

        return Math.min(times2, times3);
    }

}
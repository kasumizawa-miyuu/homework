import java.util.Scanner;

public class ReflectCounter {

    public static int getReflectCounter(int w, int h, int x, int y,
                                        int sx, int sy, int t, int[][] grid) {
        int sum = 0;
        sum += grid[y][x];

        while (t-- > 0){
            x += sx;
            while (x < 0 || x >= w){
                sx = -sx;
                if (x >= w) x = 2 * w - x - 2;
                if (x < 0) x = -x;
            }

            y += sy;
            while (y < 0 || y >= h){
                sy = -sy;
                if (y >= h) y = 2 * h - y - 2;
                if (y < 0) y = -y;
            }

            sum += grid[y][x];
        }

        return sum;
    }

}

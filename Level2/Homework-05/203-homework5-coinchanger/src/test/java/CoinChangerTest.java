import static org.junit.Assert.assertEquals;

import org.junit.Test;

public class CoinChangerTest {
    private CoinChanger solution = new CoinChanger();

    @Test
    public void test1() {
        assertEquals(3, solution.coinChange(new int[]{1, 2, 5}, 11));
    }

    @Test
    public void test2() {
        assertEquals(-1, solution.coinChange(new int[]{2}, 3));
    }

    @Test
    public void test3() {
        assertEquals(0, solution.coinChange(new int[]{1}, 0));
    }

    @Test
    public void test4() {
        assertEquals(20, solution.coinChange(new int[]{1, 2, 5}, 100));
    }

    @Test
    public void test5() {
        assertEquals(1, solution.coinChange(new int[]{1}, 1));
    }


}

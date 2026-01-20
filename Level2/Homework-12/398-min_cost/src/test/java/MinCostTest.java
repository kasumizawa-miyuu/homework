import static org.junit.Assert.assertEquals;
import org.junit.Test;


public class MinCostTest {

    @Test
    public void testCase1() {
        int n = 1;
        int m=6;
        int w2=2;
        int w3=3;
        int expected = 5;
        assertEquals(expected, MinCost.minCost(n,m,w2,w3));
    }

    @Test
    public void testCase2() {
        int n = 4;
        int m=32;
        int w2=3;
        int w3=4;
        int expected = 8;
        assertEquals(expected, MinCost.minCost(n,m,w2,w3));
    }

    @Test
    public void testCase3() {
        int n = 2;
        int m=1;
        int w2=1;
        int w3=2;
        int expected = 0;
        assertEquals(expected, MinCost.minCost(n,m,w2,w3));
    }

    @Test
    public void testCase4() {
        int n = 1;
        int m=2147483647;
        int w2=1;
        int w3=4;
        int expected = 31;
        assertEquals(expected, MinCost.minCost(n,m,w2,w3));
    }
}

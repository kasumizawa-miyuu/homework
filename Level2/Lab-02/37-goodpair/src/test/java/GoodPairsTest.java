import org.junit.Test;
import static org.junit.Assert.assertEquals;


public class GoodPairsTest {
    @Test
    public void testCase1() {
        GoodPairs goodPairs = new GoodPairs();
        int[] nums = {1, 2, 3, 1, 1, 3};
        int expected = 4;
        int actual = goodPairs.numIdenticalPairs(nums);
        assertEquals(expected, actual);
    }

    @Test
    public void testCase2() {
        GoodPairs goodPairs = new GoodPairs();
        int[] nums = {1, 1, 1, 1};
        int expected = 6;
        int actual = goodPairs.numIdenticalPairs(nums);
        assertEquals(expected, actual);
    }

    @Test
    public void testCase3() {
        GoodPairs goodPairs = new GoodPairs();
        int[] nums = {1, 2, 3};
        int expected = 0;
        int actual = goodPairs.numIdenticalPairs(nums);
        assertEquals(expected, actual);
    }
}
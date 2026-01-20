import static org.junit.Assert.assertEquals;
import org.junit.Test;


public class GetMaxBeautyTest {

    @Test
    public void testCase1() {
        int[] flowers = {1, 2, 2, 1};
        int expected = 5;
        assertEquals(expected, GetMaxBeauty.getMaxBeauty(flowers));
    }

    @Test
    public void testCase2() {
        int[] flowers = {5, 3, 9};
        int expected = 9;
        assertEquals(expected, GetMaxBeauty.getMaxBeauty(flowers));
    }

    @Test
    public void testCase3() {
        int[] flowers = {3, 2};
        int expected = 5;
        assertEquals(expected, GetMaxBeauty.getMaxBeauty(flowers));
    }

    @Test
    public void testCase4() {
        int[] flowers = {5, 4, 3, 2, 9};
        int expected = 21;
        assertEquals(expected, GetMaxBeauty.getMaxBeauty(flowers));
    }

    @Test
    public void testCase5() {
        int[] flowers = {1, 3, 3, 4};
        int expected = 9;
        assertEquals(expected, GetMaxBeauty.getMaxBeauty(flowers));
    }

    @Test
    public void testCase6() {
        int[] flowers = {15, 9, 17, 12, 1};
        int expected = 51;
        assertEquals(expected, GetMaxBeauty.getMaxBeauty(flowers));
    }


}

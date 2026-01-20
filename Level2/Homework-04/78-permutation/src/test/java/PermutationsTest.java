import static org.junit.Assert.assertTrue;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

import org.junit.Test;

public class PermutationsTest {
    private final Permutations permutations = new Permutations();

    @Test
    public void test1() {
        int[] input = {1, 2, 3};
        List<List<Integer>> expected = Arrays.asList(
                Arrays.asList(1, 2, 3),
                Arrays.asList(1, 3, 2),
                Arrays.asList(2, 1, 3),
                Arrays.asList(2, 3, 1),
                Arrays.asList(3, 1, 2),
                Arrays.asList(3, 2, 1)
        );
        List<List<Integer>> result = permutations.permute(input);
        assertTrue("返回值应与预期结果一致（顺序无关）", areListsEqualIgnoringOrder(expected, result));
    }

    @Test
    public void test2() {
        int[] input = {0, 1};
        List<List<Integer>> expected = Arrays.asList(
                Arrays.asList(0, 1),
                Arrays.asList(1, 0)
        );
        List<List<Integer>> result = permutations.permute(input);
        assertTrue("返回值应与预期结果一致（顺序无关）", areListsEqualIgnoringOrder(expected, result));
    }

    @Test
    public void test3() {
        int[] input = {1};
        List<List<Integer>> expected = Arrays.asList(
                Arrays.asList(1)
        );
        List<List<Integer>> result = permutations.permute(input);
        assertTrue("返回值应与预期结果一致（顺序无关）", areListsEqualIgnoringOrder(expected, result));
    }

    @Test
    public void test4() {
        int[] input = {1, 2, 3, 4};
        List<List<Integer>> expected = Arrays.asList(
                Arrays.asList(1, 2, 3, 4),
                Arrays.asList(1, 2, 4, 3),
                Arrays.asList(1, 3, 2, 4),
                Arrays.asList(1, 3, 4, 2),
                Arrays.asList(1, 4, 2, 3),
                Arrays.asList(1, 4, 3, 2),
                Arrays.asList(2, 1, 3, 4),
                Arrays.asList(2, 1, 4, 3),
                Arrays.asList(2, 3, 1, 4),
                Arrays.asList(2, 3, 4, 1),
                Arrays.asList(3, 4, 2, 1),
                Arrays.asList(2, 4, 1, 3),
                Arrays.asList(2, 4, 3, 1),
                Arrays.asList(3, 1, 2, 4),
                Arrays.asList(3, 1, 4, 2),
                Arrays.asList(3, 2, 1, 4),
                Arrays.asList(3, 2, 4, 1),
                Arrays.asList(3, 4, 1, 2),
                Arrays.asList(4, 1, 2, 3),
                Arrays.asList(4, 1, 3, 2),
                Arrays.asList(4, 2, 1, 3),
                Arrays.asList(4, 2, 3, 1),
                Arrays.asList(4, 3, 1, 2),
                Arrays.asList(4, 3, 2, 1)
        );
        List<List<Integer>> result = permutations.permute(input);
        assertTrue("返回值应与预期结果一致（顺序无关）", areListsEqualIgnoringOrder(expected, result));
    }

    @Test
    public void test5() {
        int[] input = {};
        List<List<Integer>> expectedEmptyList = new ArrayList<>();
        List<List<Integer>> expectedListWithEmptyList = new ArrayList<>();
        expectedListWithEmptyList.add(new ArrayList<>());

        List<List<Integer>> result = permutations.permute(input);
        assertTrue(
                "返回值应为 [[]] 或 []",
                areListsEqualIgnoringOrder(expectedEmptyList, result) ||
                        areListsEqualIgnoringOrder(expectedListWithEmptyList, result)
        );
    }

    /**
     * 判断两个 List<List<Integer>> 是否相等（忽略顺序）
     */
    private boolean areListsEqualIgnoringOrder(List<List<Integer>> list1, List<List<Integer>> list2) {
        if (list1.size() != list2.size()) {
            return false;
        }
        for (List<Integer> subList : list1) {
            if (!list2.contains(subList)) {
                return false;
            }
        }
        for (List<Integer> subList : list2) {
            if (!list1.contains(subList)) {
                return false;
            }
        }
        return true;
    }
}
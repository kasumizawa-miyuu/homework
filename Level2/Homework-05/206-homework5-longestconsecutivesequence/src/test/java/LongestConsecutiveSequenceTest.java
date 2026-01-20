import org.junit.Test;
import static org.junit.Assert.assertEquals;

public class LongestConsecutiveSequenceTest {
    private LongestConsecutiveSequence solution = new LongestConsecutiveSequence();

    @Test
    public void test1() {
        TreeNode root = new TreeNode(1);
        root.right = new TreeNode(3);
        root.right.left = new TreeNode(2);
        root.right.right = new TreeNode(4);
        root.right.right.right = new TreeNode(5);
        assertEquals(3, solution.longestConsecutive(root));
    }

    @Test
    public void test2() {
        TreeNode root = new TreeNode(2);
        root.right = new TreeNode(3);
        root.right.left = new TreeNode(2);
        root.right.left.left = new TreeNode(1);
        assertEquals(2, solution.longestConsecutive(root));
    }

    @Test
    public void test3() {
        TreeNode root = new TreeNode(10);
        assertEquals(1, solution.longestConsecutive(root));
    }

    @Test
    public void test4() {
        TreeNode root = new TreeNode(1);
        root.left = new TreeNode(2);
        root.right = new TreeNode(3);
        root.left.left = new TreeNode(4);
        root.left.right = new TreeNode(5);
        root.right.left = new TreeNode(6);
        assertEquals(2, solution.longestConsecutive(root));
    }

    @Test
    public void test5() {
        TreeNode root = new TreeNode(3);
        root.left = new TreeNode(2, new TreeNode(1), new TreeNode(4));
        root.right = new TreeNode(4, null, new TreeNode(5));
        assertEquals(3, solution.longestConsecutive(root));
    }
}

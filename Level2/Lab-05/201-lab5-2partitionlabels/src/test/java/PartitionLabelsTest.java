import org.junit.Test;
import java.util.Arrays;
import java.util.List;
import static org.junit.Assert.assertEquals;

public class PartitionLabelsTest {

    @Test
    public void testExample1() {
        PartitionLabels solution = new PartitionLabels();
        String s = "ababcbacadefegdehijhklij";
        List<Integer> expected = Arrays.asList(9, 7, 8);
        List<Integer> result = solution.partitionLabels(s);
        assertEquals(expected, result);
    }

    @Test
    public void testExample2() {
        PartitionLabels solution = new PartitionLabels();
        String s = "eccbbbbdec";
        List<Integer> expected = Arrays.asList(10);
        List<Integer> result = solution.partitionLabels(s);
        assertEquals(expected, result);
    }


    @Test
    public void testCase4() {
        PartitionLabels solution = new PartitionLabels();
        String s = "caedbdedda";
        List<Integer> expected = Arrays.asList(1,9);
        List<Integer> result = solution.partitionLabels(s);
        assertEquals(expected, result);
    }

    @Test
    public void testCase5() {
        PartitionLabels solution = new PartitionLabels();
        String s = "abcdefghijklmnopqrstuvwxyz";
        List<Integer> expected = Arrays.asList(1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
        List<Integer> result = solution.partitionLabels(s);
        assertEquals(expected, result);
    }
}
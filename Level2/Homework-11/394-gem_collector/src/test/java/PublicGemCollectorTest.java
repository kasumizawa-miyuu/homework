import static org.junit.Assert.assertEquals;
import org.junit.Rule;
import org.junit.Test;
import org.junit.rules.Timeout;

public class PublicGemCollectorTest {

    // Instantiate the solution class
    private GemCollector solution = new GemCollector();

    // Set a global timeout for each test method (e.g., 500 milliseconds)
    @Rule
    public Timeout globalTimeout = Timeout.millis(500);

    @Test
    public void testPublicExample1() {
        int[] gemValues = {5, 6, 4};
        int expected = 10;
        assertEquals(expected, solution.deleteAndEarn(gemValues));
    }

    @Test
    public void testPublicExample2() {
        int[] gemValues = {4, 4, 5, 5, 5, 6};
        int expected = 15;
        assertEquals(expected, solution.deleteAndEarn(gemValues));
    }
}
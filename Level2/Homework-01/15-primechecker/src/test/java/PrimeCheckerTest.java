import static org.junit.Assert.assertEquals;

import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.InputStream;
import java.io.PrintStream;

import org.junit.After;
import org.junit.Before;
import org.junit.Test;

public class PrimeCheckerTest {
    InputStream in;
    PrintStream out;
    InputStream inputStream;
    ByteArrayOutputStream outputStream;

    @Before
    public void setUp() {
        in = System.in;
        out = System.out;

        outputStream = new ByteArrayOutputStream();
        System.setOut(new PrintStream(outputStream));
    }

    @After
    public void tearDown() {
        System.setIn(in);
        System.setOut(out);
    }

    @Test
    public void testPrimeNumber() {
        check(7, true);
    }

    @Test
    public void testNotPrimeNumber() {
        check(10, false);
    }

    @Test
    public void testEdgeCase1() {
        check(1, false);
    }

    @Test
    public void testEdgeCase2() {
        check(2, true);
    }

    @Test
    public void testEdgeCase3() {
        check(0, false);
    }

    @Test
    public void testNegativeNumber() {
        check(-5, false);
    }

    private void check(int number, boolean isPrime) {
        String input = number + System.lineSeparator();
        inputStream = new ByteArrayInputStream(input.getBytes());
        System.setIn(inputStream);

        PrimeChecker.main(null);

        // 获取实际输出并提取最后一行
        String actualOutput = outputStream.toString().trim();
        String lastLine = actualOutput.split(System.lineSeparator())[1];

        // 根据布尔值生成预期输出
        String expectedOutput = isPrime ?
                number + " is a prime number." :
                number + " is not a prime number.";

        assertEquals(expectedOutput, lastLine);
    }
}
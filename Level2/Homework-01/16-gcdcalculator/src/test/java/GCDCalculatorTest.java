import static org.junit.Assert.assertEquals;

import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.InputStream;
import java.io.PrintStream;

import org.junit.After;
import org.junit.Before;
import org.junit.Test;

public class GCDCalculatorTest {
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
    public void testGCD1() {
        check(12, 18, 6);
    }

    @Test
    public void testGCD2() {
        check(17, 13, 1);
    }

    @Test
    public void testGCD3() {
        check(100, 25, 25);
    }

    @Test
    public void testGCD4() {
        check(0, 5, 5);
    }

    @Test
    public void testGCD5() {
        check(5, 0, 5);
    }

    @Test
    public void testGCD6() {
        check(0, 0, 0);
    }

    private void check(int number1, int number2, int expectedGCD) {
        String input = number1 + System.lineSeparator() + number2 + System.lineSeparator();
        inputStream = new ByteArrayInputStream(input.getBytes());
        System.setIn(inputStream);

        GCDCalculator.main(null);

        String actualOutput = outputStream.toString().trim();
        String lastLine = actualOutput.split(System.lineSeparator())[2]; // 假设最后一行是结果

        String expectedOutput = String.format("The greatest common divisor of %d and %d is %d.", number1, number2, expectedGCD);

        assertEquals(expectedOutput, lastLine);
    }
}
import static org.junit.Assert.assertEquals;

import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.InputStream;
import java.io.OutputStream;
import java.io.PrintStream;
import java.util.Formatter;
import org.junit.After;
import org.junit.Before;
import org.junit.Test;
public class TaxCalculationTest {

    InputStream in = null;
    PrintStream out = null;

    InputStream inputStream = null;
    OutputStream outputStream = null;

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
    public void test1() {
        check(100, 15, 115.00);
    }

    @Test
    public void test2() {
        check(50, 10, 55.00);
    }

    @Test
    public void test3() {
        check(200, 20, 240.00);
    }

    @Test
    public void test4() {
        check(300, 25, 375.00);
    }

    @Test
    public void test5() {
        check(120.50, 8.5, 130.74);
    }

    @Test
    public void test6() {
        check(99.99, 0, 99.99);
    }

    @Test
    public void test7() {
        check(45.75, 5, 48.04);
    }

    private void check(double originalPrice, double vatRate, double totalPrice) {
        String input = originalPrice + System.lineSeparator() + vatRate;
        inputStream = new ByteArrayInputStream(input.getBytes());
        System.setIn(inputStream);
        TaxCalculation.main(null);

        String expectedOutput = String.format("The item originally costs %.2f. With a VAT of %.2f%%, the total price is %.2f.", originalPrice, vatRate, totalPrice);

        // 获取实际输出
        String[] outputLines = outputStream.toString().split(System.lineSeparator());

        String actual = outputLines[2]; // 获取最后一行输出
        assertEquals(expectedOutput, actual);
    }


}

import static org.junit.Assert.assertEquals;

import org.junit.After;
import org.junit.Before;
import org.junit.Test;

import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.InputStream;
import java.io.PrintStream;


public class REPLTest {

	InputStream in = null;
	PrintStream out = null;

	InputStream inputStream = null;
	ByteArrayOutputStream outputStream = null;

	String lineBreak = null;

	@Before
	public void setUp() {
		in = System.in;
		out = System.out;
		outputStream = new ByteArrayOutputStream();
		System.setOut(new PrintStream(outputStream));

		lineBreak = System.getProperty("line.separator");
	}

	@After
	public void tearDown() {
		System.setIn(in);
		System.setOut(out);
	}

	@Test

	public void test1() {

		//test REPL
		assertEquals("Hello", REPL.READ("Hello"));
		assertEquals("Hello", REPL.EVAL("Hello", "env"));
		assertEquals("Hello", REPL.PRINT("Hello"));
		assertEquals("Hello", REPL.RE("env", "Hello"));

	}

	

	@Test

	public void test2() {
		//test REPL
		String[] inputs = {
				"xxx" + lineBreak+ "exit" + lineBreak
		};

		String[] outputs = {
				"xxx" + lineBreak
		};

		inputStream = new ByteArrayInputStream(arrayToString(inputs).getBytes());
		System.setIn(inputStream);

		REPL.main(null);

		assertEquals(arrayToString(outputs), outputStream.toString());


	}

	private String arrayToString(String[] array) {
		StringBuffer buffer = new StringBuffer();
		for(String str:array) {
			buffer.append(str);
		}
		return buffer.toString();
	}

}

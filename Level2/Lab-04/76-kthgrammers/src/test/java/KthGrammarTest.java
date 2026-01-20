import org.junit.Test;

import static org.junit.Assert.*;

public class KthGrammarTest {
    private final KthGrammar kthGrammar = new KthGrammar();

    @Test
    public void test1() {
        int n = 1;
        int k = 1;
        int expected = 0;
        assertEquals(expected, kthGrammar.kthGrammar(n, k));
    }

    @Test
    public void test2() {
        int n = 2;
        int k = 1;
        int expected = 0;
        assertEquals(expected, kthGrammar.kthGrammar(n, k));
    }

    @Test
    public void test3() {
        int n = 2;
        int k = 2;
        int expected = 1;
        assertEquals(expected, kthGrammar.kthGrammar(n, k));
    }

    @Test
    public void test4() {
        int n = 3;
        int k = 1;
        int expected = 0;
        assertEquals(expected, kthGrammar.kthGrammar(n, k));
    }

    @Test
    public void test5() {
        int n = 3;
        int k = 3;
        int expected = 1;
        assertEquals(expected, kthGrammar.kthGrammar(n, k));
    }


}
import org.junit.Assert;
import org.junit.Test;

import static org.junit.Assert.assertEquals;

public class ProductOfPrimesTest {

    @Test
    public void test1() {
        ProductOfPrimes productOfPrimes = new ProductOfPrimes();
        assertEquals("-1 -1", productOfPrimes.primeFactorization(12));
    }

    @Test
    public void test2() {
        ProductOfPrimes productOfPrimes = new ProductOfPrimes();
        assertEquals("3 5", productOfPrimes.primeFactorization(15));
    }

    @Test
    public void test3() {
        ProductOfPrimes productOfPrimes = new ProductOfPrimes();
        assertEquals("3 7", productOfPrimes.primeFactorization(21));
    }

    @Test
    public void test4() {
        ProductOfPrimes productOfPrimes = new ProductOfPrimes();
        assertEquals("-1 -1", productOfPrimes.primeFactorization(Integer.MAX_VALUE));
    }

    @Test
    public void test5() {
        ProductOfPrimes productOfPrimes = new ProductOfPrimes();
        assertEquals("-1 -1", productOfPrimes.primeFactorization(48392));
    }
}

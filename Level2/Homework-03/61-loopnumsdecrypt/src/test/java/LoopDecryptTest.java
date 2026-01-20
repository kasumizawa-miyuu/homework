import static org.junit.Assert.assertArrayEquals;
import org.junit.Test;

public class LoopDecryptTest {

    @Test
    public void testDecryptPositiveK() {
        LoopDecrypt decryptor = new LoopDecrypt();
        int[] code = {5, 7, 1, 4};
        int k = 3;
        int[] expected = {12, 10, 16, 13};
        assertArrayEquals(expected, decryptor.decrypt(code, k));
    }

    @Test
    public void testDecryptNegativeK() {
        LoopDecrypt decryptor = new LoopDecrypt();
        int[] code = {2, 4, 9, 3};
        int k = -2;
        int[] expected = {12, 5, 6, 13};
        assertArrayEquals(expected, decryptor.decrypt(code, k));
    }

    @Test
    public void testDecryptZeroK() {
        LoopDecrypt decryptor = new LoopDecrypt();
        int[] code = {1, 2, 3, 4};
        int k = 0;
        int[] expected = {0, 0, 0, 0};
        assertArrayEquals(expected, decryptor.decrypt(code, k));
    }

    @Test
    public void testDecryptSingleElementArray() {
        LoopDecrypt decryptor = new LoopDecrypt();
        int[] code = {10};
        int k = 1;
        int[] expected = {10};
        assertArrayEquals(expected, decryptor.decrypt(code, k));
    }




}


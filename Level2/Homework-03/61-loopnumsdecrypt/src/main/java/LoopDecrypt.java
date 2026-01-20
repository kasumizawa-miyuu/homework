public class LoopDecrypt {

    public int[] decrypt(int[] code, int k) {
        int[] result = new int[code.length];
        if (k > 0){
            for (int i = 0; i < code.length; i++){
                int j = i;
                int sum = 0;
                for (int count = 1; count <= k; count++){
                    j++;
                    if (j >= code.length){
                        j = 0;
                    }
                    sum += code[j];
                }
                result[i] = sum;
            }
        }
        if (k < 0){
            k = -k;
            for (int i = 0; i < code.length; i++){
                int j = i;
                int sum = 0;
                for (int count = 1; count <= k; count++){
                    j--;
                    if (j < 0){
                        j = code.length - 1;
                    }
                    sum += code[j];
                }
                result[i] = sum;
            }
        }

        return result;
    }

}


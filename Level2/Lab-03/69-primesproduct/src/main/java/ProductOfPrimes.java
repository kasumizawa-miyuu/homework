public class ProductOfPrimes {

    public String primeFactorization(int num) {
        for (int i = 2; i * i <= num && i <= 46340; i++){
            if (num % i == 0){
                int j = num / i;

                int flag = 1;
                for (int k = 2; k * k <= i; k++){
                    if (i % k == 0) {
                        flag = 0;
                        break;
                    }
                }
                if (flag == 0) continue;
                for (int k = 2; k * k <= j; k++){
                    if (j % k == 0) {
                        flag = 0;
                        break;
                    }
                }
                if (flag == 0) continue;

                return i + " " + j;
            }
        }

        return "-1 -1";
    }

}

import java.util.Scanner;

public class GCDCalculator {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter the first number:");
        long first = scanner.nextLong();
        System.out.println("Enter the second number:");
        long second = scanner.nextLong();

        long a = first, b = second;
        if (a < 0){
            a = -a;
        }
        if (b < 0){
            b = -b;
        }

        if (b == 0){
            b = a;
        } else if (a == 0){
            a = b;
        } else {
            while (a % b != 0){
                a = a % b;
                long temp = a;
                a = b;
                b = temp;
            }
        }

        System.out.printf("The greatest common divisor of %d and %d is %d.",
                first, second, b);
    }
}

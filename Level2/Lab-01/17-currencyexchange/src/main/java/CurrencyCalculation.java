import java.util.Scanner;

public class CurrencyCalculation {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.println("How many euros are you exchanging?");
        double euros = scanner.nextDouble();

        System.out.println("What is the exchange rate?");
        double rate = scanner.nextDouble();

        double totalPrice = euros * rate / 100;
        System.out.println(String.format(
            "%.2f euros at an exchange rate of %.2f is %.2f U.S. dollars.",
                euros, rate, totalPrice));

        scanner.close();
    }
}

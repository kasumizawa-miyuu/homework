import java.util.Scanner;

public class TaxCalculation {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.println("What is the original price of the item?");
        double originalPrice = scanner.nextDouble();

        System.out.println("What is the VAT rate (in percentage)?");
        double VAT = scanner.nextDouble();

        double totalPrice = originalPrice + (originalPrice * VAT / 100);
        System.out.printf(
                "The item originally costs %.2f. With a VAT of %.2f%%, the total price is %.2f.",
        originalPrice, VAT, totalPrice);

        scanner.close();
    }
}

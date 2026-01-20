import java.math.BigDecimal;
import java.math.RoundingMode;
import java.util.List;

public class SimpleCartCalculator {

    // 内部类定义商品条目
    static class CartItem {
        private final BigDecimal price;
        private final int quantity;

        public CartItem(String price, int quantity) {
            this.price = new BigDecimal(price).setScale(2, RoundingMode.HALF_UP);
            this.quantity = quantity;
            if (quantity <= 0 || quantity >= 100) throw new IllegalArgumentException();
            if (this.price.compareTo(BigDecimal.ZERO) < 0) throw new IllegalArgumentException();
        }
    }

    public static BigDecimal calculateTotal(List<CartItem> items, String discount) {
        BigDecimal sum = BigDecimal.ZERO;
        for (CartItem item : items) {
            sum = sum.add(item.price.multiply(new BigDecimal(item.quantity)));
        }

        BigDecimal decimal = new BigDecimal(discount);
        if (decimal.compareTo(BigDecimal.ONE) >= 0) return BigDecimal.ZERO.setScale(2, RoundingMode.HALF_UP);
        return sum.multiply(BigDecimal.ONE.subtract(decimal)).setScale(2, RoundingMode.HALF_UP);
    }

}
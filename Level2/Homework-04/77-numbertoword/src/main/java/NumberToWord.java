public class NumberToWord {

  public String numberToWords(int num) {
    StringBuilder str = new StringBuilder();
    if (num == 0) return "Zero";
    if (num >= 1000000000){
      str.append(" ").append(numberToWords(num / 1000000000)).append(" Billion");
      num %= 1000000000;
    }
    if (num >= 1000000){
      str.append(" ").append(numberToWords(num / 1000000)).append(" Million");
      num %= 1000000;
    }
    if (num >= 1000){
      str.append(" ").append(numberToWords(num / 1000)).append(" Thousand");
      num %= 1000;
    }

    if (num >= 100) {
      str.append(" ").append(Ones(num / 100)).append(" Hundred");
      num %= 100;
    }
    if (num >= 20) {
      str.append(" ").append(Tens(num / 10));
      num %= 10;
    }
    if (num >= 1) {
      str.append(" ").append(Ones(num));
    }
    return str.deleteCharAt(0).toString();
  }

  public static String Ones(int num){
    switch (num){
      case 0:return "Zero";
      case 1:return "One";
      case 2:return "Two";
      case 3:return "Three";
      case 4:return "Four";
      case 5:return "Five";
      case 6:return "Six";
      case 7:return "Seven";
      case 8:return "Eight";
      case 9:return "Nine";
      case 10:return "Ten";
      case 11:return "Eleven";
      case 12:return "Twelve";
      case 13:return "Thirteen";
      case 14:return "Fourteen";
      case 15:return "Fifteen";
      case 16:return "Sixteen";
      case 17:return "Seventeen";
      case 18:return "Eighteen";
      case 19:return "Nineteen";
      default:return "";
    }
  }

  public static String Tens(int num){
    switch (num){
      case 2:return "Twenty";
      case 3:return "Thirty";
      case 4:return "Forty";
      case 5:return "Fifty";
      case 6:return "Sixty";
      case 7:return "Seventy";
      case 8:return "Eighty";
      case 9:return "Ninety";
      default:return "";
    }
  }
}
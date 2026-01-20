public class DecompressMessage {
    private static int pos = 0;

    public static String decompressMessage(String message) {
        StringBuilder result = new StringBuilder();
        pos = 0;
        result.append(New(message));
        return result.toString();
    }

    private static StringBuilder New(String message){
        StringBuilder result = new StringBuilder();

        while (pos < message.length() && message.charAt(pos) != ']') {
            if ((message.charAt(pos) >= 'a' && message.charAt(pos) <= 'z') ||
                    (message.charAt(pos) >= 'A' && message.charAt(pos) <= 'Z')){
                result.append(message.charAt(pos++));
            }
            else if (message.charAt(pos) >= '0' && message.charAt(pos) <= '9'){
                StringBuilder number = new StringBuilder();
                while (message.charAt(pos) >= '0' && message.charAt(pos) <= '9'){
                    number.append(message.charAt(pos++));
                }
                pos++;
                int num = Integer.parseInt(number.toString());

                StringBuilder temp = New(message);
                for (int i = 1; i <= num; i++){
                    result.append(temp);
                }
                pos++;
            }
        }
        return result;
    }
}

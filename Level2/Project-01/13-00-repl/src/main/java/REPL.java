import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.Scanner;

public class REPL {

        // read
        public static String READ(String str) {
            return str;
        }

        // eval
        public static String EVAL(String ast, String env) {
            return ast;
        }

        // print
        public static String PRINT(String exp) {
            return exp;
        }

        // re
        public static String RE(String env, String str) {
            return EVAL(READ(str), env);
        }

        // repl
        public static void REPL() {
            Scanner scanner = new Scanner(System.in);
            String env = "";

            while (true){
                String input = scanner.nextLine();
                if (input.equals("exit")) {
                    break;
                }

                String result = RE(env, input);
                System.out.println(PRINT(result));
            }
            scanner.close();
        }

        public static void main(String[] args) {
            // Start the REPL
            REPL();
        }

}

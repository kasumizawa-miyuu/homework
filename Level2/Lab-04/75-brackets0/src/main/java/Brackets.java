import java.util.Stack;

public class Brackets {
  public boolean isValid(String str) {
    Stack<Character> stack = new Stack<>();

    for (int i = 0; i < str.length(); i++){
      char c = str.charAt(i);
      if (c == '(' || c == '[') {
        stack.push(c);
      }
      else {
        if (stack.isEmpty()) {
          return false;
        }
        if (c == ')' && stack.peek() == '(') {
          stack.pop();
        }
        else if (c == ']' && stack.peek() == '[') {
          stack.pop();
        }
        else {
          return false;
        }
      }
    }

    return stack.isEmpty();
  }
}
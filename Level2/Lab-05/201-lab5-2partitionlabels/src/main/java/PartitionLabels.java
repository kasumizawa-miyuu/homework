import java.util.ArrayList;
import java.util.List;


public class PartitionLabels {
    public List<Integer> partitionLabels(String s) {

        List<Integer> result = new ArrayList<>();
        //TODO: Complete the method
        int pos = 0;
        for (int i = 0; i < s.length();){
            for (int j = s.length() - 1; j >= i; j--){
                if (s.charAt(j) == s.charAt(i)) {
                    pos = j + 1;
                    break;
                }
            }
            for (int j = i + 1; j < pos; j++){
                for (int k = s.length() - 1; k > j; k--){
                    if (s.charAt(k) == s.charAt(j)){
                        if (k >= pos) pos = k + 1;
                        break;
                    }
                }
            }
            result.add(pos - i);
            i = pos;
        }

        return result;
    }


}

public class IsSubsequence {

	public static boolean isSubsequence(String s, String t) {
		int j = 0;
		for (int i = 0; i < s.length(); i++){
			int find = 0;
			for (; j < t.length(); j++){
				if (s.charAt(i) == t.charAt(j)){
					find = 1;
					j++;
					break;
				}
			}
			if (find == 0) return false;
		}
		return true;
	}

}


public class IntersectionOfTwoArrays {

	public static int[] intersection(int[] nums1, int[] nums2) {
		int[] result = new int[1000];
		int index = 0;
		for (int i = 0; i < nums1.length; i++){
			int repeat = 0;
			for (int j = 0; j < result.length; j++){
				if (nums1[i] == result[j]) repeat = 1;
			}
			if (repeat == 0){
				for (int j = 0; j < nums2.length; j++){
					if (nums1[i] == nums2[j]) {
						result[index] = nums1[i];
						index++;
						break;
					}
				}
			}
		}

		int count = 0;
		for (int i = 0; i < result.length; i++){
			if (result[i] != 0) count++;
		}
		int[] back = new int[count];
		for (int i = 0; i < count; i++){
			back[i] = result[i];
		}
		for (int i = 0; i < back.length; i++){
			for (int j = i + 1; j < back.length; j++){
				if (back[j] < back[i]){
					int temp = back[i];
					back[i] = back[j];
					back[j] = temp;
				}
			}
		}
		return back;
	}

}

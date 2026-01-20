
public class ReOrderArray {

	/**
	 * 将所有的奇数位于数组的前半部分，所有的偶数位于位于数组的后半部分。
	 * 需要保证奇数和奇数，偶数和偶数之间的相对位置不变。
	 * @param array
	 * @return
	 */
	public int[] reOrder(int[] array){
		int pos = 0;
		for (int i = 0; i < array.length; i++){
			if (array[i] % 2 == 1){
				int tempI = i;
				for (int j = i - 1; j >= pos; j--){
					int temp = array[tempI];
					array[tempI] = array[j];
					array[j] = temp;
					tempI--;
				}
				pos++;
			}
		}
		return array;
	}

}

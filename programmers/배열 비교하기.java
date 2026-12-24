class Solution {
    public int solution(int[] arr1, int[] arr2) {
        if(arr1.length != arr2.length) {
            if(arr1.length > arr2.length) {
                return 1;
            }
            return -1;
        }
        
        int first = 0;
        for(int i : arr1) {
            first += i;
        }
        int second = 0;
        for(int i : arr2) {
            second += i;
        }
        
        if(first != second) {
            if(first > second) {
                return 1;
            }
            return -1;
        }
        
        return 0;
    }
}

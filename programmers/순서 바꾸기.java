class Solution {
    public int[] solution(int[] num_list, int n) {
        int[] result = new int[num_list.length];
        
        for(int i = 0; i < num_list.length; ++i) {
            int index = (i + n) % num_list.length;
            result[i] = num_list[index];
        }
        
        return result;
    }
}

class Solution {
    public int solution(int[] num_list) {
        int sum = 0;
        int mul = 1;
        for(int i : num_list) {
            sum += i;
            mul *= i;
        }
        
        int square = sum * sum;
        if(mul < square) {
            return 1;
        }
        return 0;
    }
}

class Solution {
    public int solution(int[] box, int n) {        
        int result = 1;
        for(int i : box) {
            int mul = i / n;
            result *= mul;
        }
        return result;
    }
}

class Solution {
    public int solution(int n) {
        if(n % 2 == 1) {
            int result = 0;
            for(int i = 1; i <= n; i += 2) {
                result += i;
            }
            return result;
        }
        else {
            int result = 0;
            for(int i = 2; i <= n; i += 2) {
                result += i * i;
            }
            return result;
        }
    }
}

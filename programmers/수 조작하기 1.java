class Solution {
    public int solution(int n, String control) {
        int result = n;
        for(char c : control.toCharArray()) {
            if(c == 'w') {
                result += 1;
            }else if(c == 's') {
                result -= 1;
            }else if(c == 'd') {
                result += 10;
            }else if(c == 'a') {
                result -= 10;
            }
        }
        return result;
    }
}

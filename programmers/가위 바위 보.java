class Solution {
    
    public static char convert(char s) {
        if(s == '0') {
            return '5';
        }
        if(s == '2') {
            return '0';
        }
        return '2';
    }
    
    public String solution(String rsp) {
        StringBuilder sb = new StringBuilder();
        for(char c : rsp.toCharArray()) {
            sb.append(convert(c));
        }
        return sb.toString();
    }
}

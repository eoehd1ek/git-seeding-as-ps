class Solution {
    public int solution(String my_string, String is_suffix) {
        if(is_suffix.length() > my_string.length()) {
            return 0;
        }
        
        int result = 1;
        for(int i = 0; i < is_suffix.length(); ++i) {
            int my_index = my_string.length() - i - 1;
            int suffix_index = is_suffix.length() - i - 1;
            if(my_string.charAt(my_index) != is_suffix.charAt(suffix_index)) {
                result = 0;
                break;
            }
        }
        
        return result;
    }
}

class Solution {
    public String[] solution(String[] names) {
        int result_size = (names.length + 4) / 5;
        String[] result = new String[result_size];
        for(int i = 0; i < names.length; i += 5) {
            result[i / 5] = names[i];
        }
        return result;
    }
}

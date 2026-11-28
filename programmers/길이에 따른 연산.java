import java.util.*;

class Solution {
    public int solution(int[] num_list) {
        if(num_list.length >= 11) {
            // sum
            return Arrays.stream(num_list)
                .sum();
        }
        // mul
        return Arrays.stream(num_list)
            .reduce(1, (a, b) -> a * b);
    }
}

import java.util.*;

class Solution {
    public int[] solution(int[] arr) {
        return Arrays.stream(arr)
            .map(it -> {
                if(it >= 50 && it % 2 == 0) {
                    return it / 2;
                }
                if(it < 50 && it % 2 == 1) {
                    return it * 2;
                }
                return it;
            })
            .toArray();
    }
}

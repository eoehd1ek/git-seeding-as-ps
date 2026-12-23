import java.util.*;

class Solution {
    public int solution(String myString, String pat) {
        String convert = pat.replaceAll("A", "X")
            .replaceAll("B", "A")
            .replaceAll("X", "B");

        if(myString.contains(convert)) {
            return 1;
        }
        return 0;
    }
}

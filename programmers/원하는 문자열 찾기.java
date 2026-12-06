import java.util.*;

class Solution {
    public int solution(String myString, String pat) {
        String lowerMy = myString.toLowerCase();
        String lowerPart = pat.toLowerCase();
        boolean ret = lowerMy.contains(lowerPart);
        if(ret) {
            return 1;
        }
        return 0;
    }
}

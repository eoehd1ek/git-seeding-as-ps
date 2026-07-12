import java.io.*;
import java.util.*;

class Solution
{
    public int solution(String s) {
        ArrayList<Character> st = new ArrayList<>();

        for (char c : s.toCharArray()) {
            if (st.isEmpty() || st.getLast() != c) {
                st.add(c);
            } else {
                st.removeLast();
            }
        }
        return st.isEmpty() ? 1 : 0;
    }
}

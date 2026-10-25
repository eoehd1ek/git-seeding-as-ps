class Solution {
    fun solution(str1: String, str2: String): Int {
        return if (str1.indexOf(str2) != -1) 1 else 2
    }
}

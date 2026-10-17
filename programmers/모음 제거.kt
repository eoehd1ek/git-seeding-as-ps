class Solution {
    fun solution(my_string: String): String {
        val removeStr = "aiueo"
        val result = my_string.filterNot { it in removeStr }
        return result
    }
}

class Solution {
    fun solution(my_string: String): Int {
        val result = my_string
            .filter { it.isDigit() }
            .sumOf { it.digitToInt() }
        return result
    }
}

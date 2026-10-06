class Solution {
    fun solution(my_string: String, n: Int): String {
        val result = my_string
            .map { it.toString().repeat(n) }
            .joinToString("")
        return result
    }
}

class Solution {
    fun solution(my_string: String, alp: String): String {
        return my_string.map { if (it in alp) it.uppercaseChar() else it }
            .joinToString("")
    }
}

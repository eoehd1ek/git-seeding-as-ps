class Solution {
    fun solution(my_string: String): String {
        return my_string
            .map { it.capReverse() }
            .joinToString("")
    }
}

fun Char.capReverse(): Char {
    return if (this.isLowerCase()) this.uppercaseChar() else this.lowercaseChar()
}

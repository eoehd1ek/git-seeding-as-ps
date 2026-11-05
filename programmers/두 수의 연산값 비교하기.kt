
class Solution {
    fun solution(a: Int, b: Int): Int {
        val first = (a.toString() + b.toString()).toInt()
        val second = 2 * a * b
        val result = maxOf(first, second)
        return result
    }
}

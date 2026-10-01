class Solution {
    fun solution(slice: Int, n: Int): Int {
        val result = (n + slice - 1) / slice
        return result
    }
}

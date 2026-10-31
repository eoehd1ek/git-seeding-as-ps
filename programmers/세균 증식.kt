class Solution {
    fun solution(n: Int, t: Int): Int {
        var result = n
        for (i in 1..t) {
            result = result * 2
        }
        return result
    }
}

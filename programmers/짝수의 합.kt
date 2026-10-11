class Solution {
    fun solution(n: Int): Int {
        val result = (1..n)
            .filter { it % 2 == 0 }
            .sum()
        return result
    }
}

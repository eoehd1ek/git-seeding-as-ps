class Solution {
    fun solution(n: Int): Int {
        val BASE_PIECE = 7
        val result = (n + BASE_PIECE - 1) / BASE_PIECE 
        return result
    }
}

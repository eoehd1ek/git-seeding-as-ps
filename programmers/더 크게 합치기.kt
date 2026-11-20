class Solution {
    fun solution(a: Int, b: Int): Int {
        val first = a.toString()
        val second = b.toString()
        
        val firstCase = (first + second).toInt()
        val secondCase = (second + first).toInt()
        
        val result = maxOf(firstCase, secondCase)
        return result
    }
}

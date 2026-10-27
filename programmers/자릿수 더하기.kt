class Solution {
    fun solution(n: Int): Int {
        var base = n
        var result = 0
        while(base > 0) {
            result += base % 10
            base /= 10
        }
        return result
    }
}

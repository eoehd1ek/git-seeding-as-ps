class Solution {
    fun solution(numbers: IntArray): Int {
        var result = 0;
        for (i in 0 until numbers.size) {
            for (j in i + 1 until numbers.size) {
                val candidate = numbers[i] * numbers[j]
                result = maxOf(result, candidate)
            }
        }
        return result
    }
}

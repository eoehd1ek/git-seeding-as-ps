class Solution {
    fun solution(arr: IntArray): IntArray {
        val result = mutableListOf<Int>()

        for (i in arr) {
            for (j in 1..i) {
                result.add(i)
            }
        }

        return result.toIntArray()
    }
}

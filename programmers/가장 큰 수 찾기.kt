class Solution {
    fun solution(array: IntArray): IntArray {
        val max = array.max()
        val index = array.indexOf(max)
        return intArrayOf(max, index)
    }
}
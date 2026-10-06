class Solution {
    fun solution(num_list: IntArray): IntArray {
        val evenCount = num_list.count { it % 2 == 0 }
        val oddCount = num_list.size - evenCount
        return intArrayOf(evenCount, oddCount)
    }
}

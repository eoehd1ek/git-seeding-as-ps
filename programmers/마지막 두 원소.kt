class Solution {
    fun solution(num_list: IntArray): IntArray {
        val list = num_list.toMutableList()
        val last = list.last()
        val secondLast = list[list.size - 2]
        if (last > secondLast) {
            list.add(last - secondLast)
        } else {
            list.add(last * 2)
        }
        return list.toIntArray()
    }
}

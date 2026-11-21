class Solution {
    fun solution(num_list: IntArray): Int {
        val even:String = num_list.filter { it % 2 == 0 }
            .joinToString("")
        val odd:String = num_list.filter { it % 2 == 1 }
            .joinToString("")
            
        val intEven = even.toInt()
        val intOdd = odd.toInt()
        val result = intEven + intOdd
        return result
    }
}

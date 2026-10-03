class Solution {
    fun solution(money: Int): IntArray {
        val ICE_AMERICANO_PRICE = 5500
        val p = money / ICE_AMERICANO_PRICE
        val q = money % ICE_AMERICANO_PRICE
        val result = intArrayOf(p, q)
        return result
    }
}

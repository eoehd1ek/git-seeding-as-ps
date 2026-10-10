class Solution {
    fun solution(n: Int, k: Int): Int {
        val mainCost = 12000
        val drinkCost = 2000

        val drinkBonus = n / 10
        val drinkCount = maxOf(0, k - drinkBonus)

        val result = n * mainCost + drinkCount * drinkCost
        return result
    }
}

class Solution {
    fun solution(sides: IntArray): Int {
        val longSide = sides.max()
        val shortSides = sides.sum() - longSide

        return if (longSide < shortSides) 1 else 2
    }
}

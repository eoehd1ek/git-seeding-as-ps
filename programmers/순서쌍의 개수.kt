class Solution {
    fun solution(n: Int): Int {
        var result = 0
        var i = 1
        while (i * i <= n) {
            if (n % i == 0) {
                result += 1

                if (i != n / i) {
                    result += 1
                }
            }
            i += 1
        }

        return result
    }
}

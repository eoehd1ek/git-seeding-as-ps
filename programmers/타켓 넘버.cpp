#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> numbers, int target) {
    vector<int> dp(2102);
    dp[1000] = 1;
    for (int i : numbers) {
        vector<int> next(2102);
        for (int j = 0; j < 2102; ++j) {
            if (dp[j] == 0) continue;

            int up = j + i;
            int down = j - i;
            next[up] += dp[j];
            next[down] += dp[j];
        }
        dp = next;
    }

    int result = dp[target + 1000];
    return result;
}

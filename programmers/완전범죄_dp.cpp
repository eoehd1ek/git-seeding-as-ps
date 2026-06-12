#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<vector<int>> info, int n, int m) {
    vector<vector<int>> dp(info.size() + 1, vector<int>(m, INF));
    dp[0][0] = 0;

    for (int i = 0; i < info.size(); ++i) {
        for (int j = m - 1; j >= 0; --j) {
            if (dp[i][j] == INF) {
                continue;
            }

            if (dp[i][j] + info[i][0] < n) {
                dp[i + 1][j] = min(dp[i + 1][j], dp[i][j] + info[i][0]);
            }

            int next_j = j + info[i][1];
            if (next_j < m) {
                dp[i + 1][next_j] = min(dp[i + 1][next_j], dp[i][j]);
            }
        }
    }

    int result = *min_element(dp[info.size()].begin(), dp[info.size()].end());
    if (result == INF) {
        return -1;
    }
    return result;
}

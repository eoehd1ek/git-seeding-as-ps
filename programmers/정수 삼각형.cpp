#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<vector<int>> triangle) {
    vector<vector<int>> dp(triangle.size(), vector<int>(triangle.size()));
    dp[0][0] = triangle[0][0];
    for (int i = 0; i < triangle.size() - 1; ++i) {
        for (int j = 0; j < triangle[i].size(); ++j) {
            dp[i + 1][j] = max(dp[i + 1][j], dp[i][j] + triangle[i + 1][j]);
            dp[i + 1][j + 1] = max(dp[i + 1][j + 1], dp[i][j] + triangle[i + 1][j + 1]);
        }
    }

    int result = 0;
    for (int j = 0; j < triangle.back().size(); ++j) {
        result = max(result, dp.back()[j]);
    }
    return result;
}

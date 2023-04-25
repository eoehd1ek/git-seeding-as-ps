#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    string board, word;
    cin >> board;
    cin >> word;

    const int LIMIT = 5001;
    vector<vector<int>> dp(LIMIT, vector<int>(LIMIT));

    // n -> 보드 개수
    // m -> dp 탐색 양

    for (int i = 0; i < n; ++i) {
        if (word[0] == board[i]) {
            dp[0][i] = 1;
        }
    }

    for (int i = 1; i < m; ++i) {
        dp[i][0] = dp[i - 1][1];
        if (word[i] == board[0]) {
            dp[i][0] += 1;
        }

        for (int j = 1; j < n - 1; ++j) {
            dp[i][j] = max(dp[i - 1][j - 1], dp[i - 1][j + 1]);
            if (word[i] == board[j]) {
                dp[i][j] += 1;
            }
        }

        dp[i][n - 1] = dp[i - 1][n - 2];
        if (word[i] == board[n - 1]) {
            dp[i][n - 1] += 1;
        }
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        result = max(result, dp[m - 1][i]);
    }
    cout << result << "\n";

    return 0;
}
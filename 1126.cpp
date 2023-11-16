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

    const int LIMIT = 500'000;

    int n;
    cin >> n;
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    // dp[i][j] = 첫 번째 블록의 높이,
    // j = 두 블록의 높이 차이
    vector<vector<int>> dp(n + 1, vector<int>(LIMIT + 1));
    dp[0] = vector<int>(LIMIT + 1, -1);
    dp[0][0] = 0;

    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j <= LIMIT; ++j) {
            // 현재 블록 미포함 높이
            dp[i][j] = dp[i - 1][j];

            // 첫번째 블록에 포함시킴
            if (j - arr[i] >= 0 && dp[i - 1][j - arr[i]] != -1) {
                dp[i][j] = max(dp[i][j], dp[i - 1][j - arr[i]] + arr[i]);
            }
            // 이전 첫번째 블록에서 (arr[i] - j) 높이만큼의 블럭을 두번째 블록으로 옮기고
            // arr[i] 블럭을 첫번째 블록에 쌓음
            if (arr[i] - j >= 0 && dp[i - 1][arr[i] - j] != -1) {
                dp[i][j] = max(dp[i][j], dp[i - 1][arr[i] - j] + j);
            }
            // 두번째 블록에 포함시킴
            if (j + arr[i] <= LIMIT && dp[i - 1][j + arr[i]] != -1) {
                dp[i][j] = max(dp[i][j], dp[i - 1][j + arr[i]]);
            }
        }
    }

    int result = dp[n][0];
    if (result == 0) result = -1;
    cout << result << "\n";

    return 0;
}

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

    int n;
    cin >> n;
    string s;
    cin >> s;

    vector<int> dp(n + 1, INF);
    dp[0] = 0;
    for (int i = 1; i < n; ++i) {
        for (int j = 0; j < i; ++j) {
            if (s[i] == 'B') {
                if (s[j] == 'J') {
                    dp[i] = min(dp[i], dp[j] + (i - j) * (i - j));
                }
            } else if (s[i] == 'O') {
                if (s[j] == 'B') {
                    dp[i] = min(dp[i], dp[j] + (i - j) * (i - j));
                }
            } else if (s[i] == 'J') {
                if (s[j] == 'O') {
                    dp[i] = min(dp[i], dp[j] + (i - j) * (i - j));
                }
            }
        }
    }

    int result = dp[n - 1];
    if (result == INF) result = -1;
    cout << result << "\n";

    return 0;
}
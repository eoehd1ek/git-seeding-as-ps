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
    string rev = s;
    reverse(rev.begin(), rev.end());

    s = " " + s;
    rev = " " + rev;
    vector<vector<int>> dp(n + 1, vector<int>(n + 1));
    int lcs = 0;
    for (int i = 1; i < s.size(); ++i) {
        for (int j = 1; j < s.size(); ++j) {
            if (s[i] == rev[j]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
                lcs = max(lcs, dp[i][j]);
            } else {
                dp[i][j] = max(dp[i][j - 1], dp[i - 1][j]);
            }
        }
    }
    int result = s.size() - 1 - lcs;
    cout << result << "\n";

    return 0;
}
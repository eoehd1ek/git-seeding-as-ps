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
    vector<int> arr;
    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;
        arr.push_back(a);
    }
    int a, b;
    cin >> a >> b;
    arr.push_back(a);
    arr.push_back(b);

    vector<vector<ll>> dp(n + 1, vector<ll>(n + 1, INT_MAX));
    for (int i = 0; i < dp.size(); i++) {
        dp[i][i] = 0;
    }

    for (int diagonal = 1; diagonal < n; diagonal++) {
        for (int i = 1; i <= n - diagonal; i++) {
            int j = i + diagonal;
            for (int k = i; k < j; k++) {
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k + 1][j] +
                                             arr[i - 1] * arr[k] * arr[j]);
            }
        }
    }

    int result = dp[1][n];
    cout << result << "\n";

    return 0;
}
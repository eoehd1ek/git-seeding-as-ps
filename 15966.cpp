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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    vector<int> dp(1000001, 0);
    int result = 0;
    for (int i = 0; i < n; ++i) {
        int prev = arr[i] - 1;
        dp[arr[i]] = max(dp[arr[i]], dp[prev] + 1);
        result = max(result, dp[arr[i]]);
    }
    cout << result << "\n";

    return 0;
}

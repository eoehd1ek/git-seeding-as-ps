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

    while (true) {
        int n;
        cin >> n;
        if (!n) break;

        vector<ll> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        vector<ll> dp(n, -INT_MAX);
        dp[0] = max(dp[0], arr[0]);
        ll result = -INT_MAX;
        ;
        for (int i = 1; i < n; ++i) {
            dp[i] = max({arr[i], dp[i - 1] + arr[i]});
            result = max(result, dp[i]);
        }
        cout << result << "\n";
    }

    return 0;
}

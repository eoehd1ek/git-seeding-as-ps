#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;

const int LIMIT = 1000;
ll arr[LIMIT + 1];
ll dp[LIMIT + 1];

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, q, u, v;
    cin >> n >> q >> u >> v;
    for (int i = 1; i <= n; ++i) {
        ll x;
        cin >> x;
        arr[i] = x * u + v;
    }

    while (q-- > 0) {
        int cmd, a, b;
        cin >> cmd >> a >> b;
        if (cmd == 0) {
            memset(dp, 0, sizeof(dp));
            ll result = -INF;
            for (int i = a; i <= b; ++i) {
                dp[i] = max(dp[i - 1], 0LL) + arr[i];
                result = max(result, dp[i] - v);
            }
            cout << result << "\n";
        } else if (cmd == 1) {
            arr[a] = b * u + v;
        }
    }

    return 0;
}
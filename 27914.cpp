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

    int n, k, q;
    cin >> n >> k >> q;
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    vector<ll> dp(n + 1);
    int continuity = 0;
    for (int i = 1; i <= n; ++i) {
        if (arr[i] == k) {
            continuity = 0;
        } else {
            continuity += 1;
        }
        dp[i] = dp[i - 1] + continuity;
    }

    for (int i = 0; i < q; ++i) {
        int x;
        cin >> x;
        ll result = dp[x];
        cout << result << "\n";
    }

    return 0;
}
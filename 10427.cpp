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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<ll> arr(n + 1);
        for (int i = 1; i <= n; ++i) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        vector<ll> sum(n + 1);
        for (int i = 1; i <= n; ++i) {
            sum[i] = sum[i - 1] + arr[i];
        }

        ll result = 0;
        for (int s = 2; s <= n; ++s) {
            ll min_cost = LLONG_MAX;
            for (int i = 0; i < n - s + 1; ++i) {
                int j = i + s;
                ll real_cost = sum[j] - sum[i];
                ll require_cost = arr[j] * s;
                ll candidate = require_cost - real_cost;
                min_cost = min(min_cost, candidate);
            }
            result += min_cost;
        }
        cout << result << "\n";
    }

    return 0;
}
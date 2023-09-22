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

    ll n, t;
    cin >> n >> t;
    ll result = INT_MAX;
    for (int i = 0; i < n; ++i) {
        ll a, b, c;
        cin >> a >> b >> c;
        vector<ll> arr;
        for (int j = 0; j < c; ++j) {
            arr.push_back(a + b * j);
        }
        arr.push_back(INT_MAX);
        ll time = *lower_bound(arr.begin(), arr.end(), t);
        if (time == INT_MAX) continue;

        result = min(result, time - t);
    }

    if (result == INT_MAX) {
        cout << -1 << "\n";
    } else {
        cout << result << "\n";
    }

    return 0;
}

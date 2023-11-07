#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_cnt(ll n) {
    ll result = 0;
    for (ll i = 5; i <= n; i *= 5) {
        result += n / i;
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll n;
    cin >> n;
    ll l = 1;
    ll r = 1000000000000;
    ll result = INT_MAX;
    while (l <= r) {
        ll mid = l + (r - l) / 2;

        ll cnt = get_cnt(mid);
        if (cnt >= n) {
            if (cnt == n) {
                result = min(result, mid);
            }
            r = mid - 1;
        } else if (cnt < n) {
            l = mid + 1;
        }
    }

    if (result == INT_MAX) result = -1;
    cout << result << "\n";

    return 0;
}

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

    ll n, m;
    cin >> n >> m;
    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    ll result = LLONG_MAX;
    ll max_cnt = 0;
    ll l = 0;
    ll r = 1e13;
    while (l <= r) {
        ll mid = l + (r - l) / 2;
        ll cnt = 0;

        for (ll i : arr) {
            ll add = max(0ll, i - mid);
            cnt += add;
        }

        if (cnt > m) {
            l = mid + 1;
        } else {
            r = mid - 1;
            if (cnt > max_cnt) {
                max_cnt = cnt;
                result = mid;
            } else if (cnt == max_cnt) {
                result = min(result, mid);
            }
        }
    }
    cout << result << "\n";

    return 0;
}

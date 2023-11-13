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

    ll n, c, w;
    cin >> n >> c >> w;
    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    ll result = 0;
    ll high = *max_element(arr.begin(), arr.end());
    for (int i = 1; i <= high; ++i) {
        ll current = 0;
        for (ll size : arr) {
            ll able_cnt = size / i;
            if (able_cnt == 0) continue;
            ll add = max(0ll, (able_cnt * i * w) - ((able_cnt - (size % i == 0)) * c));
            current += add;
            result = max(result, current);
        }
    }
    cout << result << "\n";

    return 0;
}

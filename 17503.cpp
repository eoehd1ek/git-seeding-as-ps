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

    ll n, m, k;
    cin >> n >> m >> k;
    vector<pair<ll, ll>> arr(k);
    for (int i = 0; i < k; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }
    sort(arr.rbegin(), arr.rend());

    ll l = 1;
    ll r = INT_MAX + 1ll;
    ll result = INT_MAX + 1ll;
    while (l <= r) {
        ll mid = l + (r - l) / 2;

        ll cnt = 0;
        ll sum = 0;
        for (int i = 0; i < k; ++i) {
            if (arr[i].second > mid) continue;

            sum += arr[i].first;
            cnt += 1;
            if (cnt == n) break;
        }

        if (cnt == n && sum >= m) {
            result = min(result, mid);
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    if (result == INT_MAX + 1ll) result = -1;
    cout << result << "\n";

    return 0;
}

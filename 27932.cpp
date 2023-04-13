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

    ll n, k;
    cin >> n >> k;
    vector<ll> arr(n + 2);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }
    arr[0] = arr[1];
    arr[n + 1] = arr[n];

    ll l = 0;
    ll r = 1e9 + 1;
    ll result = 1e9 + 1;
    while (l <= r) {
        ll mid = l + (r - l) / 2;

        int cnt = 0;
        for (int i = 1; i <= n; ++i) {
            if (abs(arr[i] - arr[i - 1]) > mid || abs(arr[i] - arr[i + 1]) > mid) {
                cnt += 1;
            }
        }

        if (cnt <= k) {
            r = mid - 1;
            result = min(result, mid);
        } else {
            l = mid + 1;
        }
    }
    cout << result << "\n";

    return 0;
}
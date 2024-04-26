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

    ull l = 0;
    ull r = 1'000'000'000 * 1'000'000'000;
    ull result = r + 1;
    while (l <= r) {
        ull mid = l + (r - l) / 2;
        ull cnt = 0;
        for (ll i : arr) {
            cnt += mid / i;
        }
        if (cnt >= m) {
            result = min(result, mid);
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    cout << result << "\n";

    return 0;
}
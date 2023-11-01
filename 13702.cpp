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

    int n, m;
    cin >> n >> m;
    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    ll l = 0;
    ll r = INT_MAX;
    ll result = 0;
    while (l <= r) {
        ll mid = l + (r - l) / 2;
        int cnt = 0;
        for (int i : arr) {
            cnt += i / mid;
        }
        if (cnt >= m) {
            l = mid + 1;
            result = max(result, mid);
        } else {
            r = mid - 1;
        }
    }
    cout << result << "\n";

    return 0;
}
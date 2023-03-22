#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>

#include <unordered_set>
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

    ll m, n;
    cin >> m >> n;

    vector<ll> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    ll l = 1;
    ll r = 1'000'000'000;
    ll result = 0;
    while (l <= r) {
        ll mid = l + (r - l) / 2;
        ll snack_set = 0;

        for (int i = 0; i < n; i++) {
            snack_set += (arr[i] / mid);
        }

        if (snack_set >= m) {
            l = mid + 1;
            result = max(result, mid);
        } else {
            r = mid - 1;
        }
    }

    cout << result;

    return 0;
}
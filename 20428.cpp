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

    vector<ll> arr(5);
    for (int i = 2; i <= 4; ++i) {
        cin >> arr[i];
    }

    ll l = 0;
    ll r = 1e17;
    ll result = LLONG_MAX;
    while (l <= r) {
        ll mid = l + (r - l) / 2;
        ll total_count = arr[2] + arr[3] + arr[4] + mid;
        ll total_sum = arr[2] * 2 + arr[3] * 3 + arr[4] * 4 + mid * 5;

        ll p = total_sum / total_count;
        ll q = total_sum % total_count;

        if (p >= 4 || (p == 3 && q * 2 >= total_count)) {
            result = min(result, mid);
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    cout << result << "\n";

    return 0;
}
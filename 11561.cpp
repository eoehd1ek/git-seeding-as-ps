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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll n;
        cin >> n;

        ll l = 1;
        ll r = 3000000000;
        ll result = 0;
        while (l <= r) {
            ll mid = l + (r - l) / 2;
            ll sum = mid * (mid + 1) / 2;
            if (sum <= n) {
                result = max(result, mid);
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}

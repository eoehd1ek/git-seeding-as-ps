#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_fib(ll a, ll b, ll n) {
    if (n == 1)
        return a;
    else if (n == 2)
        return b;
    for (int i = 3; i <= n; ++i) {
        ll next = a + b;
        a = b;
        b = next;
    }
    return b;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll a, b;
    cin >> a >> b;

    ll first = 0;
    ll second = 0;
    for (ll i = 1; i < b; ++i) {
        ll l = 1;
        ll r = b;

        while (l <= r) {
            ll mid = l + (r - l) / 2;
            ll fib = get_fib(i, mid, a);

            if (fib == b) {
                first = i;
                second = mid;
                break;
            }

            if (fib < b) {
                l = mid + 1;
            } else if (fib > b) {
                r = mid - 1;
            }
        }
        if (first != 0) break;
    }
    cout << first << "\n"
         << second << "\n";

    return 0;
}

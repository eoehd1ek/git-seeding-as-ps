#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll sum_up_to_n(ll n) {
    return n * (n + 1) / 2;
}

ll get_sum_digit_root(ll n) {
    ll q = n / 9;
    ll r = n % 9;

    ll result = q * 45 + sum_up_to_n(r);
    return result;
}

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
        ll l, r;
        cin >> l >> r;

        ll result = get_sum_digit_root(r) - get_sum_digit_root(l - 1);
        cout << result << "\n";
    }

    return 0;
}

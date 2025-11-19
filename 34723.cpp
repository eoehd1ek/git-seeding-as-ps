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

    ll a, b, c;
    cin >> a >> b >> c;

    ll x;
    cin >> x;

    ll result = LLONG_MAX;
    for (ll i = 1; i <= a; ++i) {
        for (ll j = 1; j <= b; ++j) {
            for (ll k = 1; k <= c; ++k) {
                ll candidate = abs((i + j) * (j + k) - x);
                result = min(result, candidate);
            }
        }
    }
    cout << result << "\n";

    return 0;
}

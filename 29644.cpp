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

    ll a, b;
    cin >> a >> b;
    for (ll y = 1; y * y <= a; ++y) {
        ll x = a / y;
        if (x * y == a && (x + y) * 2 == b) {
            cout << max(x, y) << " " << min(x, y) << "\n";
            return 0;
        }
    }
    cout << -1 << "\n";

    return 0;
}
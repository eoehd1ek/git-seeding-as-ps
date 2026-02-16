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

    ll x, y, p, a, b;
    cin >> x >> y >> p >> a >> b;

    ll result = 0;
    ll high = p + ((y - 1) * b);
    ll cost = high;
    for (ll i = 0; i < x; ++i) {
        result += cost;
        cost -= a;
    }
    cout << result << "\n";

    return 0;
}

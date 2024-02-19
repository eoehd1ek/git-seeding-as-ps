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

    ll x, y;
    cin >> x >> y;
    ll result = 0;
    for (int i = 0; i < 32; ++i) {
        if ((x >> i) & 1ll) {
            result |= (1ll << (i * 2 + 1));
        }
        if ((y >> i) & 1ll) {
            result |= (1ll << (i * 2));
        }
    }
    cout << result << "\n";

    /*
    for (int i = 31; i >= 0; --i ) {
        cout << ((result >> i) & 1);
    }
    cout << "\n";
    */

    return 0;
}
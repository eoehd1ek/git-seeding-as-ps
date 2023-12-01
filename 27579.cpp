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

    ll h, k, v, s;
    cin >> h >> k >> v >> s;

    ll result = 0;
    while (h > 0) {
        v = v + s;
        v -= max(1ll, (ll)(v / 10.));
        if (v >= k)
            h += 1;
        else if (0 < v && v < k) {
            h -= 1;
            if (h <= 0) v = 0;
        } else if (v <= 0) {
            h = 0;
            v = 0;
        }
        result += v;
        s = max(0ll, s - 1);
    }
    cout << result << "\n";

    return 0;
}
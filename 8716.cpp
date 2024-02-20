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

    ll a, b, c, d;
    cin >> a >> b >> c >> d;
    ll q, w, e, r;
    cin >> q >> w >> e >> r;

    ll x1 = max(a, q);
    ll y1 = min(b, w);
    ll x2 = min(c, e);
    ll y2 = max(d, r);

    ll width = max(0ll, x2 - x1);
    ll height = max(0ll, y1 - y2);
    // cout << width << " " << height << "\n";

    ll result = width * height;
    cout << result;

    return 0;
}
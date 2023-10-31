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

    ll aa, bb, cc, dd;
    cin >> aa >> bb >> cc >> dd;

    ll x_left = max(a, aa);
    ll x_right = min(c, cc);
    ll y_bot = max(b, bb);
    ll y_top = min(d, dd);

    ll x_diff = x_right - x_left;
    ll y_diff = y_top - y_bot;

    string result = "LINE";
    if (x_diff > 0 && y_diff > 0) {
        result = "FACE";
    } else if ((x_diff == 0 && y_diff > 0) || (x_diff > 0 && y_diff == 0)) {
        result = "LINE";
    } else if (x_diff == 0 && y_diff == 0) {
        result = "POINT";
    } else if (x_diff < 0 || y_diff < 0) {
        result = "NULL";
    }
    cout << result << "\n";

    return 0;
}
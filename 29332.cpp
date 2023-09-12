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

    int n;
    cin >> n;
    ll a_min = -INF * 2;
    ll a_max = INF * 2;
    ll b_min = -INF * 2;
    ll b_max = INF * 2;
    vector<char> direction(129, true);
    for (int i = 0; i < n; ++i) {
        ll a, b;
        char c;
        cin >> a >> b >> c;
        direction[c] = false;

        if (c == 'L') {
            a_max = min(a_max, a);
        } else if (c == 'R') {
            a_min = max(a_min, a);
        } else if (c == 'U') {
            b_min = max(b_min, b);
        } else if (c == 'D') {
            b_max = min(b_max, b);
        }
    }

    ll result = (a_max - a_min - 1) * (b_max - b_min - 1);
    bool is_infinity = max({direction['L'], direction['R'], direction['U'], direction['D']});
    if (is_infinity) {
        cout << "Infinity";
    } else {
        if (a_max - a_min - 1 < 0 || b_max - b_min - 1 < 0) {
            result = 0;
        }
        result = max(0ll, result);
        cout << result;
    }
    cout << "\n";

    return 0;
}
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

    if (a > b) {
        swap(a, b);
    }
    if (c > d) {
        swap(c, d);
    }
    if (a > c) {
        swap(a, c);
        swap(b, d);
    }

    ll result = 0;
    if (b >= c) {
        result += max(b, d) - min(a, c) + 1;
    } else {
        result += b - a + 1;
        result += d - c + 1;
    }
    cout << result << "\n";

    return 0;
}
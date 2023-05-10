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

    int a, b, c, x, y;
    cin >> a >> b >> c >> x >> y;

    int q = x * a + y * b;
    int w = c * (min(x, y) * 2) + a * (max(x - y, 0)) + b * (max(y - x, 0));
    int e = c * (max(x, y) * 2);
    int result = min({q, w, e});
    cout << result << "\n";

    return 0;
}
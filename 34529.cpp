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

    int x, y, z;
    cin >> x >> y >> z;

    int u, v, w;
    cin >> u >> v >> w;

    int un = (u + 99) / 100;
    int vn = (v + 49) / 50;
    int wn = (w + 19) / 20;

    int result = un * x + vn * y + wn * z;
    cout << result << "\n";

    return 0;
}

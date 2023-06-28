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

    int x, y, m;
    cin >> x >> y >> m;

    int result = 0;
    int x_max = m / x;
    for (int i = 0; i <= x_max; ++i) {
        int able_x = i * x;
        int total = able_x;
        total += ((m - able_x) / y) * y;
        result = max(result, total);
    }
    cout << result << "\n";

    return 0;
}
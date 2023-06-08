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

    double a, b, c;
    cin >> a >> b >> c;

    double x = (a + b - c) / 2;
    double y = a - x;
    double z = b - x;

    if (x > 0 && y > 0 && z > 0) {
        cout << 1 << "\n";
        cout.precision(1);
        cout << fixed;
        cout << round(x * 10) / 10 << " " << round(y * 10) / 10 << " " << round(z * 10) / 10;
    } else {
        cout << -1;
    }
    cout << "\n";

    return 0;
}
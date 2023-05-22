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

    double x, y, z;
    cin >> x >> y >> z;

    double first = a / x;
    double second = b / y;
    double thrid = c / z;

    double mini = min({first, second, thrid});
    cout.precision(6);
    cout << fixed;
    cout << a - (mini * x) << " " << b - (mini * y) << " " << c - (mini * z) << "\n";

    return 0;
}
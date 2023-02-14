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

    while (true) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        if (a == 0 && b == 0 && c == 0 && d == 0) break;

        if (a == 0) {
            a = d / (b * c);
        } else if (b == 0) {
            b = d / (a * c);
        } else if (c == 0) {
            c = d / (a * b);
        } else if (d == 0) {
            d = (a * b * c);
        }

        cout << a << " " << b << " " << c << " " << d << "\n";
    }

    return 0;
}
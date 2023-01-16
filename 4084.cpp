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

        int result = 0;
        while (!(a == b && a == c && a == d)) {
            int new_a = abs(a - b);
            int new_b = abs(b - c);
            int new_c = abs(c - d);
            int new_d = abs(d - a);
            a = new_a;
            b = new_b;
            c = new_c;
            d = new_d;
            result++;
        }
        cout << result << "\n";
    }

    return 0;
}
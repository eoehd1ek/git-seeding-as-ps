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

        if (a > b) swap(a, b);
        if (c > d) swap(c, d);
        c *= 100;
        d *= 100;

        int result = 0;
        for (int i = 1; i <= 100; i++) {
            if (a * i > c || b * i > d) break;
            result = i;
        }
        cout << result << "%"
             << "\n";
    }
    return 0;
}
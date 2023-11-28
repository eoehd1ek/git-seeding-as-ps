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
        if (!a && !b && !c && !d) break;

        int result = 0;
        if (a == c && b == d) {
            result = 0;
        } else if (a == c || b == d || abs(a - c) == abs(b - d)) {
            result = 1;
        } else {
            result = 2;
        }
        cout << result << "\n";
    }

    return 0;
}
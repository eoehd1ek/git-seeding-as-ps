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

    int n;
    cin >> n;
    int x1 = 0;
    int x2 = 10000;
    int y1 = 0;
    int y2 = 10000;
    for (int i = 0; i < n; ++i) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        x1 = max(x1, a);
        x2 = min(x2, b);
        y1 = max(y1, c);
        y2 = min(y2, d);
    }

    int result = 0;
    if (x1 < x2 && y1 < y2) {
        result = (x2 - x1) * (y2 - y1);
    }
    cout << result << "\n";

    return 0;
}
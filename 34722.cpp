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
    int result = 0;
    for (int i = 0; i < n; ++i) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        if (a >= 1000) {
            result += 1;
            continue;
        }

        if (b >= 1600) {
            result += 1;
            continue;
        }

        if (c >= 1500) {
            result += 1;
            continue;
        }

        if (d != -1 && d <= 30) {
            result += 1;
            continue;
        }
    }
    cout << result << "\n";

    return 0;
}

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

    const int goal = 196471;

    map<int, int> mp;
    int y = 1;
    int m = 1;
    int d = 1;
    for (int i = 1; i <= goal; ++i) {
        int date = y * 10000 + m * 100 + d;
        mp[date] = i;

        d += 1;
        if (d > 20) {
            m += 1;
            d = 1;
        } else if (d > 19) {
            if (y % 3 == 0) continue;
            if (m % 2 == 1) continue;
            m += 1;
            d = 1;
        }
        if (m > 10) {
            y += 1;
            m = 1;
        }
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int y, m, d;
        cin >> y >> m >> d;
        int days = mp[y * 10000 + m * 100 + d];
        int result = goal - days;
        cout << result << "\n";
    }

    return 0;
}
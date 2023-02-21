#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int meas[100000];

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int m, n;
        cin >> m >> n;
        for (int i = 1; i <= m; i++) {
            cin >> meas[i];
        }

        ll result = 0;
        for (int i = 0; i < n; ++i) {
            ll a, b, c, type;
            cin >> a >> b >> c >> type;
            ll weight = a * b * c * meas[type];
            result += weight;
        }

        cout << "Data Set " << current_tc << ":"
             << "\n";
        cout << result << "\n";
    }

    return 0;
}
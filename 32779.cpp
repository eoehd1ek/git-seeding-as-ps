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

    double cost = 105.6 / 1000 / 60;

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        ll a, m;
        cin >> a >> m;

        ll result = a * m * cost;
        cout << result << "\n";
    }

    return 0;
}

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

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; current_tc++) {
        ll a, b;
        cin >> a >> b;

        // 항의 개수 n
        ll n = b - a + 1;
        ll result = (n * (a + b)) / 2;
        cout << "Scenario #" << current_tc << ":"
             << "\n";
        cout << result << "\n\n";
    }

    return 0;
}
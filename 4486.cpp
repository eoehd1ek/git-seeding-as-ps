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

    int current_tc = 1;
    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        cout << "Case " << current_tc << ":"
             << "\n";
        cout << n << " pencils for " << n << " cents"
             << "\n";

        bool is_printed = false;
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n - i; ++j) {
                int k = n - i - j;
                if (k == 0) continue;
                int cost = i * 16 + j * 2 + k;
                if (n * 4 == cost) {
                    cout << i << " at four cents each"
                         << "\n";
                    cout << j << " at two for a penny"
                         << "\n";
                    cout << k << " at four for a penny"
                         << "\n\n";
                    is_printed = true;
                }
            }
        }
        if (!is_printed) {
            cout << "No solution found."
                 << "\n\n";
        }
        current_tc += 1;
    }

    return 0;
}
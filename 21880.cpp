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

    int n, m;
    cin >> n >> m;
    if (n < m) {
        for (int i = 1; i <= n; ++i) {
            cout << i << ":0\n";
        }
        for (int j = 1; j <= m; ++j) {
            cout << n << ":" << j << "\n";
        }
    } else {
        for (int i = 1; i <= m; ++i) {
            cout << "0:" << i << "\n";
        }
        for (int j = 1; j <= n; ++j) {
            cout << j << ":" << m << "\n";
        }
    }

    return 0;
}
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

    vector<char> flag{'#', '.'};
    int n, m;
    cin >> n >> m;
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    vector<vector<char>> result(n + a + d, vector<char>(m + b + c));
    for (int i = 0; i < n + a + d; ++i) {
        for (int j = 0; j < m + b + c; ++j) {
            result[i][j] = flag[(i + j) % 2];
        }
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> result[i + a][j + b];
        }
    }

    for (int i = 0; i < n + a + d; ++i) {
        for (int j = 0; j < m + b + c; ++j) {
            cout << result[i][j];
        }
        cout << "\n";
    }

    return 0;
}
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
    vector<vector<char>> arr(n, vector<char>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<vector<char>> result(n * 2, vector<char>(m * 2));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            result[i][j] = arr[i][j];
            result[i][j + m] = arr[i][m - j - 1];
            result[i + n][j] = arr[n - i - 1][j];
            result[i + n][j + m] = arr[n - i - 1][m - j - 1];
        }
    }

    int x, y;
    cin >> x >> y;
    for (int i = 0; i < n * 2; ++i) {
        for (int j = 0; j < m * 2; ++j) {
            if (i == x - 1 && j == y - 1) {
                if (result[i][j] == '#') {
                    cout << ".";
                } else {
                    cout << "#";
                }
                continue;
            }
            cout << result[i][j];
        }
        cout << "\n";
    }

    return 0;
}
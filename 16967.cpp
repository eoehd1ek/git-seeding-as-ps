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

    int n, m, x, y;
    cin >> n >> m >> x >> y;
    vector<vector<int>> arr(n + x, vector<int>(m + y));
    for (int i = 0; i < n + x; ++i) {
        for (int j = 0; j < m + y; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<vector<int>> result(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        const int prev_i = i - x;
        for (int j = 0; j < m; ++j) {
            const int prev_j = j - y;
            if (prev_i < 0 || prev_j < 0) {
                result[i][j] = arr[i][j];
            } else {
                result[i][j] = arr[i][j] - result[prev_i][prev_j];
            }
        }
    }
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cout << result[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
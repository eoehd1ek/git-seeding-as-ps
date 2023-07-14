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

    int n, m, d;
    cin >> n >> m >> d;
    vector<vector<char>> arr(n, vector<char>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m - d + 1; ++j) {
            bool is_able = true;
            for (int k = 0; k < d; ++k) {
                if (arr[i][j + k] != '.') {
                    is_able = false;
                    break;
                }
            }
            result += is_able;
        }
    }

    for (int j = 0; j < m; ++j) {
        for (int i = 0; i < n - d + 1; ++i) {
            bool is_able = true;
            for (int k = 0; k < d; ++k) {
                if (arr[i + k][j] != '.') {
                    is_able = false;
                    break;
                }
            }
            result += is_able;
        }
    }
    cout << result << "\n";

    return 0;
}
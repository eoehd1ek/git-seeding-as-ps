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

    int result = 0;
    // 가로
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m - 1; ++j) {
            result += arr[i][j] == '.' && arr[i][j + 1] == '.';
        }
    }
    // 세로
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < m; ++j) {
            result += arr[i][j] == '.' && arr[i + 1][j] == '.';
        }
    }
    cout << result << "\n";

    return 0;
}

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

    const int n = 19;
    vector<vector<int>> arr(n + 2, vector<int>(n + 2));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> arr[i][j];
        }
    }

    bool is_not_win = true;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (arr[i][j] == 0) continue;

            // 가로
            int cnt = 0;
            for (int k = j; k <= n; ++k) {
                if (arr[i][k] != arr[i][j]) break;
                cnt += 1;
            }
            if (cnt == 5 && arr[i][j - 1] != arr[i][j]) {
                cout << arr[i][j] << "\n";
                cout << i << " " << j << "\n";
                is_not_win = false;
                break;
            }
            // 세로
            cnt = 0;
            for (int k = i; k <= n; ++k) {
                if (arr[k][j] != arr[i][j]) break;
                cnt += 1;
            }
            if (cnt == 5 && arr[i - 1][j] != arr[i][j]) {
                cout << arr[i][j] << "\n";
                cout << i << " " << j << "\n";
                is_not_win = false;
                break;
            }
            // \각선 .
            cnt = 0;
            for (int k = 0; ((i + k <= n) && (j + k <= n)); ++k) {
                if (arr[i + k][j + k] != arr[i][j]) break;
                cnt += 1;
            }
            if (cnt == 5 && arr[i - 1][j - 1] != arr[i][j]) {
                cout << arr[i][j] << "\n";
                cout << i << " " << j << "\n";
                is_not_win = false;
                break;
            }
            // /각선.
            cnt = 0;
            for (int k = 0; ((i - k >= 1) && (j + k <= n)); ++k) {
                if (arr[i - k][j + k] != arr[i][j]) break;
                cnt += 1;
            }
            if (cnt == 5 && arr[i + 1][j - 1] != arr[i][j]) {
                cout << arr[i][j] << "\n";
                cout << i << " " << j << "\n";
                is_not_win = false;
                break;
            }
        }
        if (!is_not_win) break;
    }
    if (is_not_win) {
        cout << 0 << "\n";
    }

    return 0;
}

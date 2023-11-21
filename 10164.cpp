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

    int n, m, k;
    cin >> n >> m >> k;
    if (k != 0) {
        int target_i = (k - 1) / m + 1;
        int target_j = (k - 1) % m + 1;
        vector<vector<int>> arr(n + 1, vector<int>(m + 1));
        arr[1][1] = 1;
        for (int i = 1; i <= target_i; ++i) {
            for (int j = 1; j <= target_j; ++j) {
                if (i == 1 && j == 1) continue;
                arr[i][j] = arr[i - 1][j] + arr[i][j - 1];
            }
        }
        int first = arr[target_i][target_j];

        arr = vector<vector<int>>(n + 1, vector<int>(m + 1));
        arr[target_i][target_j] = 1;
        for (int i = target_i; i <= n; ++i) {
            for (int j = target_j; j <= m; ++j) {
                if (i == target_i && j == target_j) continue;
                arr[i][j] = arr[i - 1][j] + arr[i][j - 1];
            }
        }
        int second = arr[n][m];
        int result = first * second;
        cout << result << "\n";
    } else {
        vector<vector<int>> arr(n + 1, vector<int>(m + 1));
        arr[1][1] = 1;
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= m; ++j) {
                if (i == 1 && j == 1) continue;
                arr[i][j] = arr[i - 1][j] + arr[i][j - 1];
            }
        }
        int result = arr[n][m];
        cout << result << "\n";
    }

    return 0;
}

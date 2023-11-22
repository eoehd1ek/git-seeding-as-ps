#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy{{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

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
    vector<vector<char>> arr(n + 2, vector<char>(m + 2, '.'));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<vector<char>> result(n + 2, vector<char>(m + 2, '.'));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (arr[i][j] == '.') continue;
            int sea_cnt = 0;
            for (const pair<int, int>& p : xy) {
                int next_i = i + p.first;
                int next_j = j + p.second;
                sea_cnt += arr[next_i][next_j] == '.';
            }
            if (sea_cnt >= 3) continue;
            result[i][j] = 'X';
        }
    }

    int low_i = INF;
    int high_i = -INF;
    int low_j = INF;
    int high_j = -INF;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (result[i][j] == '.') continue;
            low_i = min(low_i, i);
            high_i = max(high_i, i);
            low_j = min(low_j, j);
            high_j = max(high_j, j);
        }
    }

    for (int i = low_i; i <= high_i; ++i) {
        for (int j = low_j; j <= high_j; ++j) {
            cout << result[i][j];
        }
        cout << "\n";
    }

    return 0;
}

#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<bool>> arr;

vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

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
    arr = vector<vector<bool>>(n + 2, vector<bool>(m + 2, false));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            char c;
            cin >> c;

            bool value = c == '.';
            arr[i][j] = value;
        }
    }

    int result = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (!arr[i][j]) continue;

            int cnt = 0;
            for (const pair<int, int>& p : xy) {
                int ni = i + p.first;
                int nj = j + p.second;
                cnt += arr[ni][nj];
            }

            if (cnt <= 1) {
                result = 1;
                break;
            }
        }
        if (result == 1) break;
    }
    cout << result << "\n";

    return 0;
}

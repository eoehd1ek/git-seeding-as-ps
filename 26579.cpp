#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<pair<int, int>> xy = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

int calc(const vector<vector<char>>& arr, int i, int j) {
    int result = 0;
    for (const auto& p : xy) {
        for (int add = 1;; ++add) {
            int ni = i + p.first * add;
            int nj = j + p.second * add;
            if (!able(ni, nj)) break;
            if (arr[ni][nj] == '#') break;

            if (arr[ni][nj] == '@') result += 1;
        }
    }

    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; cutc++) {
        cin >> n >> m;
        vector<vector<char>> arr(n, vector<char>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> arr[i][j];
            }
        }

        int high = 0;
        pair<int, int> result;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (arr[i][j] != '.') continue;

                int cnt = calc(arr, i, j);
                if (high < cnt) {
                    high = cnt;
                    result = {i, j};
                }
            }
        }
        cout << result.first << ", " << result.second << "\n";
    }

    return 0;
}

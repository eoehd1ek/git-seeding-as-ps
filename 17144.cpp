#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m, t;
vector<vector<int>> arr;
vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
vector<int> air_cleaner;

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m || (j == 0 && i == air_cleaner[0]) || (j == 0 && i == air_cleaner[1])) return false;
    return true;
}

void diffusion() {
    vector<vector<int>> next(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (arr[i][j] <= 0) continue;

            int amount = arr[i][j] / 5;
            int moved_amount = 0;
            for (const pair<int, int>& p : xy) {
                int next_i = i + p.first;
                int next_j = j + p.second;
                if (!able(next_i, next_j)) continue;
                moved_amount += amount;
                next[next_i][next_j] += amount;
            }
            next[i][j] += arr[i][j] - moved_amount;
        }
    }
    arr = next;
}

void move_air() {
    // 위쪽
    // 1. 왼쪽부분 하단으로
    for (int i = air_cleaner[0]; i > 0; --i) {
        arr[i][0] = arr[i - 1][0];
    }
    arr[air_cleaner[0]][0] = 0;
    // 2. 상단부분 왼쪽으로
    for (int j = 0; j < m - 1; ++j) {
        arr[0][j] = arr[0][j + 1];
    }
    // 3. 오른쪽부분 상단으로
    for (int i = 0; i < air_cleaner[0]; ++i) {
        arr[i][m - 1] = arr[i + 1][m - 1];
    }
    // 4. 하단부분 오른쪽으로
    for (int j = m - 1; j > 0; --j) {
        arr[air_cleaner[0]][j] = arr[air_cleaner[0]][j - 1];
    }

    // 아래쪽
    // 1. 왼쪽부분 상단으로
    for (int i = air_cleaner[1]; i < n - 1; ++i) {
        arr[i][0] = arr[i + 1][0];
    }
    arr[air_cleaner[1]][0] = 0;
    // 2. 하단부분 왼쪽으로
    for (int j = 0; j < m - 1; ++j) {
        arr[n - 1][j] = arr[n - 1][j + 1];
    }
    // 3. 오른쪽부분 하단으로
    for (int i = n - 1; i > air_cleaner[1]; --i) {
        arr[i][m - 1] = arr[i - 1][m - 1];
    }
    // 4. 상단부분 오른쪽으로
    for (int j = m - 1; j > 0; --j) {
        arr[air_cleaner[1]][j] = arr[air_cleaner[1]][j - 1];
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m >> t;
    arr = vector<vector<int>>(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == -1) {
                air_cleaner.push_back(i);
                arr[i][j] = 0;
            }
        }
    }

    for (int i = 0; i < t; ++i) {
        diffusion();
        move_air();
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        result += accumulate(arr[i].begin(), arr[i].end(), 0);
    }
    cout << result << "\n";

    return 0;
}

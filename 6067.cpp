#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<pair<int, int>> xy{
    {-1, -1}, {-1, 0}, {-1, 1}, {0, -1}, {0, 1}, {1, -1}, {1, 0}, {1, 1}};

bool is_edge(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return true;
    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    vector<vector<int>> arr(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = 0;
    vector<vector<bool>> used(n, vector<bool>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (used[i][j]) continue;

            const int height = arr[i][j];
            queue<pair<int, int>> q;
            q.push({i, j});
            used[i][j] = true;
            bool is_able = true;
            while (!q.empty()) {
                auto [x, y] = q.front();
                q.pop();

                for (const pair<int, int>& p : xy) {
                    int next_x = x + p.first;
                    int next_y = y + p.second;
                    if (is_edge(next_x, next_y)) continue;
                    if (arr[next_x][next_y] > height) {
                        is_able = false;
                    } else if (arr[next_x][next_y] == height && !used[next_x][next_y]) {
                        q.push({next_x, next_y});
                        used[next_x][next_y] = true;
                    }
                }
            }
            result += is_able;
        }
    }
    cout << result << "\n";

    return 0;
}
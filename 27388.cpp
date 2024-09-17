#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<vector<char>> arr;
vector<vector<bool>> visited;

int result_enter = 0;
int result_non_visited = 0;

vector<pair<int, int>> xy = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

void bfs(int start_i, int start_j) {
    queue<pair<int, int>> q;
    q.push({start_i, start_j});
    visited[start_i][start_j] = true;
    bool is_enter = false;
    int dot_amount = 0;
    while (!q.empty()) {
        auto [i, j] = q.front();
        q.pop();

        if (arr[i][j] == '.') dot_amount += 1;

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j)) continue;
            if (visited[next_i][next_j]) continue;
            if (arr[next_i][next_j] == 'X') continue;

            if (arr[next_i][next_j] >= 'A' && arr[next_i][next_j] <= 'W') {
                is_enter = true;
                visited[next_i][next_j] = true;
                continue;
            }
            q.push({next_i, next_j});
            visited[next_i][next_j] = true;
        }
    }

    if (is_enter && dot_amount > 0) {
        result_enter += 1;
    } else {
        result_non_visited += dot_amount;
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

    cin >> n >> m;
    cin.ignore();
    arr = vector<vector<char>>(n, vector<char>(m));
    visited = vector<vector<bool>>(n, vector<bool>(m));
    for (int i = 0; i < n; ++i) {
        string s;
        getline(cin, s);
        for (int j = 0; j < m; ++j) {
            arr[i][j] = s[j];
        }
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (visited[i][j]) continue;
            if (arr[i][j] != '.' && arr[i][j] != ' ') continue;
            bfs(i, j);
        }
    }
    cout << result_enter << " " << result_non_visited << "\n";

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<pair<string, pair<int, int>>> xy = {{"gore", {-1, 0}},
                                           {"dolje", {1, 0}},
                                           {"lijevo", {0, -1}},
                                           {"desno", {0, 1}}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

vector<vector<char>> arr;
vector<vector<bool>> visited;

void dfs(int i, int j) {
    visited[i][j] = true;

    for (const auto& p : xy) {
        int next_i = i + p.second.first;
        int next_j = j + p.second.second;

        if (!able(next_i, next_j)) continue;
        if (visited[next_i][next_j]) continue;
        if (arr[next_i][next_j] != 'x') continue;

        cout << p.first << "\n";
        dfs(next_i, next_j);
        break;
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
    arr = vector<vector<char>>(n, vector<char>(m));
    visited = vector<vector<bool>>(n, vector<bool>(m));
    pair<int, int> start;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == 'P') {
                start = {i, j};
                arr[i][j] = 'x';
            }
        }
    }

    dfs(start.first, start.second);

    return 0;
}

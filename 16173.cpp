#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
vector<vector<int>> arr;
vector<vector<bool>> visited;

bool able(int i, int j) {
    return i >= 0 && i < n && j >= 0 && j < n;
}

void bfs() {
    queue<pair<int, int>> q;
    q.push({0, 0});
    visited[0][0] = true;
    while (!q.empty()) {
        int i = q.front().first;
        int j = q.front().second;
        q.pop();

        int next_i = i + arr[i][j];
        if (able(next_i, j) && !visited[next_i][j]) {
            visited[next_i][j] = true;
            q.push({next_i, j});
        }

        int next_j = j + arr[i][j];
        if (able(i, next_j) && !visited[i][next_j]) {
            visited[i][next_j] = true;
            q.push({i, next_j});
        }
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

    cin >> n;
    arr = vector<vector<int>>(n, vector<int>(n));
    visited = vector<vector<bool>>(n, vector<bool>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    bfs();
    string result = "Hing";
    if (visited[n - 1][n - 1]) {
        result = "HaruHaru";
    }
    cout << result << "\n";

    return 0;
}
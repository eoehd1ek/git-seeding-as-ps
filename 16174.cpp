#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
vector<pair<int, int>> xy = {{0, 1}, {1, 0}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= n) return false;
    return true;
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
    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<vector<bool>> visited(n, vector<bool>(n));
    queue<pair<int, int>> q;
    visited[0][0] = true;
    q.push({0, 0});
    while (!q.empty()) {
        auto [i, j] = q.front();
        q.pop();
        if (i == n - 1 && j == n - 1) break;

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first * arr[i][j];
            int next_j = j + p.second * arr[i][j];
            if (!able(next_i, next_j) || visited[next_i][next_j]) continue;
            visited[next_i][next_j] = true;
            q.push({next_i, next_j});
        }
    }

    string result = "Hing";
    if (visited[n - 1][n - 1]) result = "HaruHaru";
    cout << result << "\n";

    return 0;
}

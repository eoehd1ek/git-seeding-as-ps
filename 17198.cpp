#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int first, second, depth;
};

const int n = 10;
vector<vector<char>> arr(n + 2, vector<char>(n + 2));
vector<vector<bool>> visited(n + 2, vector<bool>(n + 2));
vector<pair<int, int>> xy{{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool able(int i, int j) {
    if (i <= 0 || i > n || j <= 0 || j > n) return false;
    return true;
}

int bfs(int start_i, int start_j) {
    queue<Node> q;
    q.push({start_i, start_j, 0});
    visited[start_i][start_j] = true;

    int result = INF;
    while (!q.empty()) {
        auto [i, j, depth] = q.front();
        q.pop();

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (arr[next_i][next_j] == 'R') continue;
            if (able(next_i, next_j)) {
                if (arr[next_i][next_j] == 'L') result = min(result, depth);
                if (!visited[next_i][next_j]) {
                    q.push({next_i, next_j, depth + 1});
                    visited[next_i][next_j] = true;
                }
            }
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

    int start_i = 0;
    int start_j = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == 'B') {
                start_i = i;
                start_j = j;
            }
        }
    }

    int result = bfs(start_i, start_j);
    cout << result << "\n";

    return 0;
}

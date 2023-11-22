#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int result = 0;
const int n = 5;
vector<vector<char>> arr(n, vector<char>(n));
vector<pair<int, int>> xy = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
vector<int> pick(7);

bool able(int i, int j) {
    if (i < 0 || i >= 5 || j < 0 || j >= n) return false;
    return true;
}

void bfs() {
    vector<bool> need(n * n);
    for (int i : pick) {
        need[i] = true;
    }

    vector<bool> visited(n * n);
    queue<int> q;
    visited[pick.front()] = true;
    q.push(pick.front());

    int s_cnt = 0;
    int y_cnt = 0;
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        int i = current / 5;
        int j = current % 5;
        s_cnt += arr[i][j] == 'S';
        y_cnt += arr[i][j] == 'Y';
        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (able(next_i, next_j) && need[next_i * 5 + next_j] && !visited[next_i * 5 + next_j]) {
                visited[next_i * 5 + next_j] = true;
                q.push(next_i * 5 + next_j);
            }
        }
    }
    int cnt = s_cnt + y_cnt;
    if (cnt == 7 && s_cnt >= 4) result += 1;
}

void dfs(int start, int depth) {
    if (depth == 7) {
        bfs();
        return;
    }

    for (int i = start; i < n * n; ++i) {
        pick[depth] = i;
        dfs(i + 1, depth + 1);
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

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }
    dfs(0, 0);
    cout << result << "\n";

    return 0;
}

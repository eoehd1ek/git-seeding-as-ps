#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int i, j, k;
};

int n, m;
vector<vector<int>> arr;
const vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

bool is_combined() {
    queue<pair<int, int>> adj_q;
    vector<vector<bool>> visited(n, vector<bool>(m));
    for (int i = 0; i < n; ++i) {
        bool is_break = false;
        for (int j = 0; j < m; ++j) {
            if (arr[i][j] == 0) continue;
            adj_q.push({i, j});
            visited[i][j] = true;
            is_break = true;
            break;
        }
        if (is_break) break;
    }

    while (!adj_q.empty()) {
        int i = adj_q.front().first;
        int j = adj_q.front().second;
        adj_q.pop();

        for (const pair<int, int> &p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (!able(next_i, next_j) || visited[next_i][next_j] || arr[next_i][next_j] == 0) continue;
            adj_q.push({next_i, next_j});
            visited[next_i][next_j] = true;
        }
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (arr[i][j] != 0 && !visited[i][j]) return false;
        }
    }

    return true;
}

void expand() {
    vector<vector<int>> next_arr = arr;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            int k = arr[i][j];
            if (k == 0) continue;

            for (int add_i = -k; add_i <= k; ++add_i) {
                int next_i = i + add_i;
                for (int add_j = -k; add_j <= k; ++add_j) {
                    int next_j = j + add_j;
                    if (!able(next_i, next_j)) continue;
                    next_arr[next_i][next_j] = max(next_arr[next_i][next_j], k);
                }
            }
        }
    }
    arr = next_arr;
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
    arr = vector<vector<int>>(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            char c;
            cin >> c;
            arr[i][j] = c - '0';
        }
    }

    int result = 0;
    while (!is_combined()) {
        expand();
        result += 1;
    }
    cout << result << "\n";

    return 0;
}
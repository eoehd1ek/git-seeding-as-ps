#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
char arr[51][51];
bool visited[51][51];
vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
queue<pair<int, int>> water;

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m || arr[i][j] != '.') {
        return false;
    }
    return true;
}

int bfs(pair<int, int> start_position, pair<int, int> goal) {
    queue<pair<int, int>> q;
    q.push(start_position);
    visited[start_position.first][start_position.second] = true;

    int result = 0;
    while (!q.empty()) {
        // 물 먼저 이동
        int water_loop_count = water.size();
        while (water_loop_count-- > 0) {
            pair<int, int> current = water.front();
            water.pop();

            for (const pair<int, int>& p : xy) {
                int next_i = current.first + p.first;
                int next_j = current.second + p.second;
                pair<int, int> next_position = {next_i, next_j};
                if (able(next_i, next_j) && (next_position != goal)) {
                    arr[next_i][next_j] = '*';
                    water.push({next_i, next_j});
                }
            }
        }

        // 그 다음 비버가 이동
        int loop_count = q.size();
        while (loop_count-- > 0) {
            pair<int, int> current = q.front();
            q.pop();

            if (current == goal) {
                return result;
            }

            for (const pair<int, int>& p : xy) {
                int next_i = current.first + p.first;
                int next_j = current.second + p.second;
                if (able(next_i, next_j) && !visited[next_i][next_j]) {
                    q.push({next_i, next_j});
                    visited[next_i][next_j] = true;
                }
            }
        }

        result++;
    }
    return -1;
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

    pair<int, int> start_position;
    pair<int, int> goal;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];

            switch (arr[i][j]) {
                case 'S':
                    start_position.first = i;
                    start_position.second = j;
                    arr[i][j] = '.';
                    break;
                case '*':
                    water.push({i, j});
                    break;
                case 'D':
                    goal.first = i;
                    goal.second = j;
                    arr[i][j] = '.';
                    break;
            }
        }
    }

    int result = bfs(start_position, goal);
    if (result == -1) {
        cout << "KAKTUS"
             << "\n";
    } else {
        cout << result << "\n";
    }

    return 0;
}
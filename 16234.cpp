#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
int low, high;
int arr[51][51];
vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
bool visited[51][51];

int is_in_range(int value) {
    if (value < low || value > high) {
        return false;
    }
    return true;
}

int get_difference(int a, int b) { return abs(a - b); }

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= n) {
        return false;
    }
    return true;
}

bool bfs(int start_i, int start_j) {
    if (visited[start_i][start_j]) return false;

    vector<pair<int, int>> position{{start_i, start_j}};
    queue<pair<int, int>> q;
    q.push({start_i, start_j});
    visited[start_i][start_j] = true;

    bool is_changed = false;
    while (!q.empty()) {
        int i = q.front().first;
        int j = q.front().second;
        q.pop();

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (able(next_i, next_j) && !visited[next_i][next_j] &&
                is_in_range(get_difference(arr[i][j], arr[next_i][next_j]))) {
                position.push_back({next_i, next_j});
                q.push({next_i, next_j});
                visited[next_i][next_j] = true;
                is_changed = true;
            }
        }
    }

    if (is_changed) {
        int sum = 0;
        for (const pair<int, int>& p : position) {
            sum += arr[p.first][p.second];
        }

        int avg = sum / position.size();
        for (const pair<int, int>& p : position) {
            arr[p.first][p.second] = avg;
        }
    }

    return is_changed;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> low >> high;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    int result = 0;
    while (true) {
        bool is_changed = false;
        memset(visited, false, 51 * 51);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                bool ret = bfs(i, j);
                if (ret) is_changed = true;
            }
        }

        if (!is_changed) break;
        result++;
    }

    cout << result << "\n";

    return 0;
}
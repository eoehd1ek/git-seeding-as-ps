#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int n = 6;
const int m = 3;

vector<vector<int>> arr(n, vector<int>(m));

bool is_equals(const vector<vector<int>>& a, const vector<vector<int>>& b) {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (a[i][j] != b[i][j]) return false;
        }
    }
    return true;
}

pair<int, int> get_next_index(int i, int j) {
    int next_i = i;
    int next_j = j + 1;
    if (next_j == n) {
        next_i += 1;
        next_j = next_i + 1;
    }
    return {next_i, next_j};
}

bool dfs(int i, int j, vector<vector<int>>& current) {
    if (i == n - 1) {
        return is_equals(current, arr);
    }

    const auto [next_i, next_j] = get_next_index(i, j);

    // i win, j lose
    if (current[i][0] + 1 <= arr[i][0] && current[j][2] + 1 <= arr[j][2]) {
        vector<vector<int>> next = current;
        next[i][0] += 1;
        next[j][2] += 1;
        if (dfs(next_i, next_j, next)) return true;
    }

    // draw
    if (current[i][1] + 1 <= arr[i][1] && current[j][1] + 1 <= arr[j][1]) {
        vector<vector<int>> next = current;
        next[i][1] += 1;
        next[j][1] += 1;
        if (dfs(next_i, next_j, next)) return true;
    }

    // i lose, j win
    if (current[i][2] + 1 <= arr[i][2] && current[j][0] + 1 <= arr[j][0]) {
        vector<vector<int>> next = current;
        next[i][2] += 1;
        next[j][0] += 1;
        if (dfs(next_i, next_j, next)) return true;
    }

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

    for (int tc = 0; tc < 4; ++tc) {
        arr = vector<vector<int>>(n, vector<int>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> arr[i][j];
            }
        }

        vector<vector<int>> init(n, vector<int>(m));
        int result = dfs(0, 1, init);
        cout << result << " ";
    }

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m, d;
vector<vector<int>> arr;
vector<int> pick(3);
int result = 0;

struct Node {
    int i, j, distance;
};

void bfs() {
    int current = 0;
    vector<vector<int>> temp = arr;
    for (int line_i = n; line_i > 0; --line_i) {
        vector<Node> target(3, {0, 0, INF});
        for (int i = 0; i < line_i; ++i) {
            for (int j = 0; j < m; ++j) {
                if (temp[i][j] == 0) continue;
                for (int k = 0; k < 3; ++k) {
                    int distance = abs(i - line_i) + abs(j - pick[k]);
                    if (distance > d || distance > target[k].distance) continue;
                    if (distance < target[k].distance) {
                        target[k] = {i, j, distance};
                    } else if (distance == target[k].distance && j < target[k].j) {
                        target[k] = {i, j, distance};
                    }
                }
            }
        }
        for (const auto& node : target) {
            if (node.distance == INF || temp[node.i][node.j] == 0) continue;
            temp[node.i][node.j] = 0;
            current += 1;
        }
    }
    result = max(result, current);
}

void dfs(int start_index, int depth) {
    if (depth == 3) {
        bfs();
        return;
    }

    for (int j = start_index; j < m; ++j) {
        pick[depth] = j;
        dfs(j + 1, depth + 1);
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

    cin >> n >> m >> d;
    arr = vector<vector<int>>(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }
    dfs(0, 0);
    cout << result << "\n";

    return 0;
}
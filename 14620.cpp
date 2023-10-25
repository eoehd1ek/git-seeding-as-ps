#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
int result = INF;
vector<pair<int, int>> pick(3);
vector<vector<int>> cost;
vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
vector<pair<int, int>> xy_me{{0, 1}, {0, -1}, {1, 0}, {-1, 0}, {0, 0}};

void calc() {
    int current_cost = 0;
    for (const pair<int, int>& point : pick) {
        for (const pair<int, int>& d : xy_me) {
            int next_i = point.first + d.first;
            int next_j = point.second + d.second;
            current_cost += cost[next_i][next_j];
        }
    }
    result = min(result, current_cost);
}

bool is_not_able(int i, int j) {
    if (i <= 0 || i >= n - 1 || j <= 0 || j >= n - 1) return true;
    return false;
}

bool is_duple(int i, int j, int depth) {
    for (int k = 0; k < depth; ++k) {
        const pair<int, int>& picked = pick[k];

        for (const pair<int, int> p1 : xy_me) {
            int x_i = picked.first + p1.first;
            int x_j = picked.second + p1.second;
            for (const pair<int, int> p2 : xy_me) {
                int y_i = i + p2.first;
                int y_j = j + p2.second;
                if (x_i == y_i && x_j == y_j) return true;
            }
        }
    }
    return false;
}

void dfs(int start_index, int depth) {
    if (depth == 3) {
        calc();
        return;
    }
    if (start_index >= n * n - 1) return;

    for (int k = start_index; k < n * n; ++k) {
        int i = k / n;
        int j = k % n;
        if (is_not_able(i, j) || is_duple(i, j, depth)) continue;
        pick[depth] = {i, j};
        dfs(k + 1, depth + 1);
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
    cost = vector<vector<int>>(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> cost[i][j];
        }
    }

    dfs(0, 0);
    cout << result << "\n";

    return 0;
}
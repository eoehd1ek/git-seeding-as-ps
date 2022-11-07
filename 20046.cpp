#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
int n, m;
vector<vector<int>> arr;
vector<vector<int>> dij;

void init(int n, int m) {
    arr = vector<vector<int>>(n, vector<int>(m));
    dij = vector<vector<int>>(n, vector<int>(m, INF));
}

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m || arr[i][j] == -1) {
        return false;
    }
    return true;
}

// 0 : 이미 존재하는 도로
// 1 : 비용 1
// 2 : 비용 2
// -1: 건설 불가
void dijkstra() {
    if (arr[0][0] == -1) return;

    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>,
                   greater<pair<int, pair<int, int>>>>
        q;
    dij[0][0] = arr[0][0];
    q.push({dij[0][0], {0, 0}});

    while (!q.empty()) {
        int current_cost = q.top().first;
        int i = q.top().second.first;
        int j = q.top().second.second;
        q.pop();

        if (current_cost > dij[i][j]) continue;
        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;

            if (able(next_i, next_j)) {
                int next_cost = current_cost + arr[next_i][next_j];
                if (next_cost < dij[next_i][next_j]) {
                    dij[next_i][next_j] = next_cost;
                    q.push({next_cost, {next_i, next_j}});
                }
            }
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

    cin >> n >> m;
    init(n, m);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    dijkstra();
    int result = dij[n - 1][m - 1];
    if (result == INF) {
        result = -1;
    }

    cout << result << "\n";

    return 0;
}
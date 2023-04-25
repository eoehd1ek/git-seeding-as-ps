#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 501;
int n, m;
vector<vector<char>> arr(LIMIT, vector<char>(LIMIT));
vector<vector<int>> dij(LIMIT, vector<int>(LIMIT, INF));

vector<pair<int, int>> zero_xy{{-1, 1}, {0, 1}, {1, 1}};
vector<pair<int, int>> xy{{-1, -1}, {-1, 0}, {0, -1,}, {1, -1}, {1, 0}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m || arr[i][j] == '#') return false;
    return true;
}

void dijkstra(int start_i, int start_j) {
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> q;
    q.push({0, {start_i, start_j}});
    dij[start_i][start_j] = 0;
    while (!q.empty()) {
        int cost = q.top().first;
        int i = q.top().second.first;
        int j = q.top().second.second;
        q.pop();

        if (cost > dij[i][j]) continue;

        for (const pair<int, int>& p : zero_xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (able(next_i, next_j) && cost < dij[next_i][next_j]) {
                dij[next_i][next_j] = cost;
                q.push({cost, {next_i, next_j}});
            }
        }
        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            int next_cost = cost + 1;
            if (able(next_i, next_j) && next_cost < dij[next_i][next_j]) {
                dij[next_i][next_j] = next_cost;
                q.push({next_cost, {next_i, next_j}});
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
    int start_i, start_j;
    int end_i, end_j;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == 'K') {
                start_i = i;
                start_j = j;
            } else if (arr[i][j] == '*') {
                end_i = i;
                end_j = j;
            }
        }
    }

    dijkstra(start_i, start_j);
    int result = dij[end_i][end_j];
    if (result == INF) {
        cout << -1;
    } else {
        cout << result;
    }
    cout << "\n";

    return 0;
}
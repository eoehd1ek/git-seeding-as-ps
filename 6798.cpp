#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> visited(10, vector<int>(10, INF));

vector<pair<int, int>> xy{
    {1, 2}, {1, -2}, {-1, 2}, {-1, -2}, {2, 1}, {2, -1}, {-2, 1}, {-2, -1}};

bool able(int i, int j) {
    if (i < 1 || i > 8 || j < 1 || j > 8) return false;
    return true;
}

void bfs(int start_i, int start_j) {
    queue<pair<int, pair<int, int>>> q;
    q.push({0, {start_i, start_j}});
    visited[start_i][start_j] = 0;

    while (!q.empty()) {
        int i = q.front().second.first;
        int j = q.front().second.second;
        int cost = q.front().first + 1;
        q.pop();

        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;

            if (!able(next_i, next_j)) continue;
            if (cost >= visited[next_i][next_j]) continue;

            q.push({cost, {next_i, next_j}});
            visited[next_i][next_j] = cost;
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

    int si, sj;
    cin >> si >> sj;

    bfs(si, sj);

    int ei, ej;
    cin >> ei >> ej;

    int result = visited[ei][ej];
    cout << result << "\n";

    return 0;
}

#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> visited;
vector<pair<int, int>> ban;

bool is_able(int i) {
    for (const pair<int, int>& p : ban) {
        if (p.first <= i && i <= p.second) return false;
    }
    return true;
}

void bfs(int n, int a, int b) {
    visited = vector<int>(n + 1, INF);
    visited[0] = 0;
    queue<pair<int, int>> q;
    q.push({0, 0});
    while (!q.empty()) {
        int current = q.front().first;
        int depth = q.front().second;
        q.pop();

        int next_depth = depth + 1;
        for (int i : {a, b}) {
            int next = current + i;
            if (next <= n && is_able(next) && next_depth < visited[next]) {
                q.push({next, next_depth});
                visited[next] = next_depth;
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

    int n, m, a, b;
    cin >> n >> m >> a >> b;
    ban = vector<pair<int, int>>(m);
    for (int i = 0; i < m; ++i) {
        cin >> ban[i].first >> ban[i].second;
    }

    bfs(n, a, b);

    ll result = visited[n];
    if (result == INF) {
        cout << -1;
    } else {
        cout << result;
    }
    cout << "\n";

    return 0;
}
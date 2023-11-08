#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    int start, end;
    cin >> start >> end;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    auto able = [n](int i) -> bool { return 0 < i && i <= n; };

    vector<int> visited(n + 1, INF);
    queue<pair<int, int>> q;
    q.push({start, 0});
    visited[start] = 0;
    while (!q.empty()) {
        auto [current, depth] = q.front();
        q.pop();
        depth += 1;

        int next = current + 1;
        if (able(next) && depth < visited[next]) {
            q.push({next, depth});
            visited[next] = depth;
        }
        next = current - 1;
        if (able(next) && depth < visited[next]) {
            q.push({next, depth});
            visited[next] = depth;
        }

        for (int next : adj[current]) {
            if (able(next) && depth < visited[next]) {
                q.push({next, depth});
                visited[next] = depth;
            }
        }
    }

    int result = visited[end];
    cout << result << "\n";

    return 0;
}

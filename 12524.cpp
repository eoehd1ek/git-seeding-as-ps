#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void bfs(int start, const vector<vector<int>> adj, vector<bool>& visited) {
    queue<int> q;
    q.push(start);
    visited[start] = true;
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        for (int next : adj[current]) {
            if (visited[next]) continue;
            q.push(next);
            visited[next] = true;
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

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n;
        cin >> n;
        vector<vector<int>> adj(n + 1);
        for (int i = 1; i <= n; ++i) {
            int x;
            cin >> x;
            adj[x].push_back(i);
        }

        cout << "Case #" << cutc << ":\n";
        for (int day = 1; day <= n; ++day) {
            vector<bool> visited(n + 1);
            bfs(day, adj, visited);
            int result = accumulate(visited.begin(), visited.end(), 0);
            cout << result << "\n";
        }
    }

    return 0;
}
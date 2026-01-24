#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<vector<int>> arr;
vector<int> visited;

void bfs(int start) {
    queue<pair<int, int>> q;
    q.push({start, 0});
    visited[start] = 0;
    while (!q.empty()) {
        auto [current, cost] = q.front();
        int next_cost = cost + 1;
        q.pop();
        for (const int next : arr[current]) {
            if (visited[next] <= next_cost) continue;
            q.push({next, next_cost});
            visited[next] = next_cost;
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
        cin >> n >> m;

        arr = vector<vector<int>>(n + 1);
        visited = vector<int>(n + 1, INF);
        for (int i = 0; i < m; ++i) {
            char c;
            int a, b;
            cin >> c >> a >> c >> b;

            arr[a].push_back(b);
            arr[b].push_back(a);
        }

        char c;
        int start;
        cin >> c >> start;

        bfs(start);

        int result = -1;
        for (int i = 1; i <= n; ++i) {
            result += visited[i] <= 2;
        }

        cout << "The number of supervillains in 2-hop neighborhood of v" << start << " is " << result << "\n";
    }

    return 0;
}

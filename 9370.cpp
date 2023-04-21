#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<pair<int, int>>> adj;

void dijkstra(int start, vector<int>& dij) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
    q.push({0, start});
    dij[start] = 0;
    while (!q.empty()) {
        int cost = q.top().first;
        int current = q.top().second;
        q.pop();

        if (cost > dij[current]) continue;

        for (const pair<int, int>& p : adj[current]) {
            int next = p.first;
            int next_cost = p.second + cost;
            if (next_cost < dij[next]) {
                q.push({next_cost, next});
                dij[next] = next_cost;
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, m, t;
        cin >> n >> m >> t;
        adj = vector<vector<pair<int, int>>>(n + 1);
        vector<int> dij(n + 1, INF);
        vector<int> dij_second(n + 1, INF);

        int start, g, h;
        cin >> start >> g >> h;
        int need_distance;
        for (int i = 0; i < m; ++i) {
            int a, b, c;
            cin >> a >> b >> c;
            adj[a].push_back({b, c});
            adj[b].push_back({a, c});
            if (min(a, b) == min(g, h) && max(a, b) == max(g, h)) {
                need_distance = c;
            }
        }
        dijkstra(start, dij);
        int path_from, path_to;
        if (dij[g] < dij[h]) {
            path_from = g;
            path_to = h;
        } else {
            path_from = h;
            path_to = g;
        }
        dijkstra(path_to, dij_second);

        vector<int> candidate(t);
        for (int i = 0; i < t; ++i) {
            cin >> candidate[i];
        }
        sort(candidate.begin(), candidate.end());
        for (int candi : candidate) {
            if (dij[candi] == dij[path_from] + need_distance + dij_second[candi]) {
                cout << candi << " ";
            }
        }
        cout << "\n";
    }

    return 0;
}
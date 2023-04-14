#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> parent;
vector<int> level;

int find(int u) {
    if (u == parent[u]) return u;
    return parent[u] = find(parent[u]);
}

pair<int, int> merge(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return {0, 0};

    pair<int, int> result = {level[a], level[b]};
    if (level[a] < level[b]) swap(a, b);
    parent[b] = a;
    level[a] += level[b];
    return result;
}

void find_init(int n) {
    parent = vector<int>(n + 1);
    level = vector<int>(n + 1);
    for (int i = 1; i <= n; ++i) {
        parent[i] = i;
        level[i] = 1;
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

    int n, m, q;
    cin >> n >> m >> q;

    find_init(n);
    vector<pair<int, int>> edge(m + 1);
    for (int i = 1; i <= m; ++i) {
        cin >> edge[i].first >> edge[i].second;
    }

    vector<int> query(q);
    vector<bool> visited(m + 1);
    for (int i = 0; i < q; ++i) {
        cin >> query[i];
        visited[query[i]] = true;
    }

    for (int i = 1; i <= m; ++i) {
        if (!visited[i]) {
            merge(edge[i].first, edge[i].second);
        }
    }

    ll result = 0;
    for (int i = q - 1; i >= 0; --i) {
        int edge_index = query[i];
        pair<int, int> cost = merge(edge[edge_index].first, edge[edge_index].second);
        result += cost.first * cost.second;
    }
    cout << result << "\n";

    return 0;
}
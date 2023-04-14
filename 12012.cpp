#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 200000;
vector<vector<int>> adj(LIMIT + 1);
vector<int> parent;
vector<int> level;
vector<bool> active;

int find(int u) {
    if (u == parent[u]) return u;
    return parent[u] = find(parent[u]);
}

bool merge(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;
    if (!active[a]) return false;
    if (!active[b]) return false;

    if (level[a] < level[b]) swap(a, b);
    parent[b] = a;
    level[a] += level[b];
    return true;
}

void find_init(int n) {
    parent = vector<int>(n + 1);
    level = vector<int>(n + 1);
    active = vector<bool>(n + 1);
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

    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    find_init(n);
    stack<int> query;
    for (int i = 1; i <= n; ++i) {
        int x;
        cin >> x;
        query.push(x);
    }

    stack<string> result;
    int active_count = 0;
    while (!query.empty()) {
        int current = query.top();

        active[current] = true;
        for (int next : adj[current]) {
            merge(current, next);
        }

        active_count += 1;
        if (active_count == level[find(current)]) {
            result.push("YES");
        } else {
            result.push("NO");
        }
        query.pop();
    }

    while (!result.empty()) {
        cout << result.top() << "\n";
        result.pop();
    }

    return 0;
}
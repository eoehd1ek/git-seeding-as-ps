#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> parent;
vector<vector<int>> adj;

void init(int n) {
    parent = vector<int>(n + 1);
    adj = vector<vector<int>>(n + 1);
    for (int i = 0; i <= n; ++i) {
        parent[i] = i;
    }
}

int find(int u) {
    if (u == parent[u]) return u;
    return parent[u] = find(parent[u]);
}

bool merge(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;

    if (a > b) swap(a, b);
    parent[b] = a;

    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    init(n);

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        char c;
        int a, b;
        cin >> c >> a >> b;

        if (c == 'F') {
            merge(a, b);
        } else if ('E') {
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
    }

    for (int i = 1; i <= n; ++i) {
        for (int enemy : adj[i]) {
            for (int fd : adj[enemy]) {
                merge(i, fd);
            }
        }
    }

    int result = 0;
    for (int i = 1; i <= n; ++i) {
        result += find(i) == i;
    }
    cout << result << "\n";

    return 0;
}

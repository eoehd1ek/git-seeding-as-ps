#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> parent;

int find(int n) {
    if (n == parent[n]) return n;
    return parent[n] = find(parent[n]);
}

bool merge(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;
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

    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> adj(n + 1);
    for (int i = 0; i < m; ++i) {
        int a, b, c;
        cin >> a >> b >> c;
        adj[a].push_back({b, c});
    }

    parent = vector<int>(n + 1);
    for (int i = 1; i <= n; ++i) {
        parent[i] = i;
    }

    int k;
    cin >> k;
    for (int i = 1; i <= n; ++i) {
        for (const pair<int, int>& p : adj[i]) {
            if (p.second >= k) {
                merge(i, p.first);
            }
        }
    }

    set<int> parent_set;
    for (int i = 1; i <= n; ++i) {
        parent_set.insert(find(i));
    }
    int linked = parent_set.size();
    int result = linked - 1;
    cout << result << "\n";

    return 0;
}
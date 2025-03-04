#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> parent;
vector<int> level;

void init(int n) {
    parent.resize(n + 1);
    level.resize(n + 1);
    for (int i = 1; i <= n; ++i) {
        parent[i] = i;
        level[i] = 1;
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

    if (level[a] < level[b]) swap(a, b);
    parent[b] = a;
    level[a] += level[b];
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
    init(n);
    int result = 0;
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;

        if (!merge(a, b)) {
            result += 1;
        }
    }

    for (int i = 1; i <= n; ++i) {
        if (merge(1, i)) result += 1;
    }

    cout << result << "\n";

    return 0;
}
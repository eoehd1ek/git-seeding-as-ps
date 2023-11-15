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
    level[b] = 0;
    return true;
}

bool war(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;

    if (level[a] < level[b]) swap(a, b);
    parent[b] = a;
    level[a] -= level[b];
    level[b] = 0;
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
    for (int i = 1; i <= n; ++i) {
        cin >> level[i];
    }

    for (int i = 0; i < m; ++i) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a == 1) {
            merge(b, c);
        } else if (a == 2) {
            war(b, c);
        }
    }
    vector<int> result;
    for (int i = 1; i <= n; ++i) {
        if (level[i] == 0) continue;
        result.push_back(level[i]);
    }

    sort(result.begin(), result.end());
    cout << result.size() << "\n";
    for (int i : result) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}

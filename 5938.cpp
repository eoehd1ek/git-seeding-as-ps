#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> parent;

void init(int n) {
    parent = vector<int>(n + 1);
    for (int i = 1; i <= n; ++i) {
        parent[i] = i;
    }
}

int find(int u) {
    if (parent[u] == u) return u;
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

    int n, m;
    cin >> n >> m;
    init(n);

    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        merge(a, b);
    }

    bool is_clear = true;
    for (int i = 1; i <= n; ++i) {
        int p = find(i);
        if (p == 1) continue;

        cout << i << "\n";
        is_clear = false;
    }

    if (is_clear) {
        cout << "0\n";
    }

    return 0;
}

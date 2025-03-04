#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> parent;
vector<int> level;

void init() {
    const int n = 1000000;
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

int merge(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;

    if (level[a] < level[b]) swap(a, b);
    parent[b] = a;
    level[a] += level[b];
    return true;
}

int get_level(int a) {
    a = find(a);
    return level[a];
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    init();
    int cmd_count;
    cin >> cmd_count;
    while (cmd_count-- > 0) {
        char cmd;
        cin >> cmd;
        if (cmd == 'I') {
            int a, b;
            cin >> a >> b;
            merge(a, b);
        } else {
            int c;
            cin >> c;
            int result = get_level(c);
            cout << result << "\n";
        }
    }

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 200000;
vector<int> parent_node(LIMIT + 1);
vector<int> parent;
vector<int> level;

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

    int n, q;
    cin >> n >> q;
    for (int i = 2; i <= n; ++i) {
        int x;
        cin >> x;
        parent_node[i] = x;
    }

    vector<vector<int>> query(q + n - 1);
    for (int i = 0; i < q + n - 1; ++i) {
        int a, b, c;
        cin >> a;
        if (a == 1) {
            cin >> b >> c;
            query[i] = {a, b, c};
        } else {
            cin >> b;
            query[i] = {a, b};
        }
    }

    find_init(n);
    stack<string> result;
    for (int i = q + n - 2; i >= 0; --i) {
        if (query[i][0] == 1) {
            if (find(query[i][1]) == find(query[i][2])) {
                result.push("YES");
            } else {
                result.push("NO");
            }
        } else {
            merge(query[i][1], parent_node[query[i][1]]);
        }
    }

    while (!result.empty()) {
        cout << result.top() << "\n";
        result.pop();
    }

    return 0;
}
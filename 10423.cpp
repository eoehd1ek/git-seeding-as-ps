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
    parent = vector<int>(n + 1);
    level = vector<int>(n + 1, 1);
    for (int i = 1; i <= n; i++) {
        parent[i] = i;
    }
}

int find(int p) {
    if (p == parent[p]) return p;
    return parent[p] = find(parent[p]);
}

bool merge(int a, int b) {
    a = find(a);
    b = find(b);

    if (a == b) return false;

    if ((a == 0) || (b == 0)) {
        if (b == 0) {
            swap(a, b);
        }
    } else if (level[a] < level[b]) {
        swap(a, b);
    }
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


    int n, m, k;
    cin >> n >> m >> k;
    init(n);

    // 발전소 입력
    for (int i = 0; i < k; i++) {
        int index;
        cin >> index;
        parent[index] = 0;
    }

    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>,
                   greater<pair<int, pair<int, int>>>>
        q;
    for (int i = 0; i < m; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        q.push({c, {a, b}});
    }

    ll result = 0;
    while (!q.empty()) {
        int a = q.top().second.first;
        int b = q.top().second.second;
        int cost = q.top().first;
        q.pop();

        if (merge(a, b)) {
            result += cost;
        }
    }

    cout << result << "\n";

    return 0;
}
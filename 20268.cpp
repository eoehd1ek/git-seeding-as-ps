#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

set<int> col;
set<int> row;
vector<int> pick(5);

bool check(int depth) {
    set<int> c;
    set<int> r;
    for (int i = 0; i < depth; ++i) {
        int num = pick[i];
        c.insert((num - 1) / 2);
        r.insert((num - 1) % 2);
    }
    return (c == col && r == row);
}

int dfs(int depth, int index) {
    if (index == 5) {
        return check(depth);
    }

    int result = 0;
    pick[depth] = index;
    result += dfs(depth + 1, index + 1);
    result += dfs(depth, index + 1);
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int m, n;
        cin >> m >> n;
        col.clear();
        for (int i = 0; i < m; ++i) {
            int x;
            cin >> x;
            col.insert(x);
        }
        row.clear();
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            row.insert(x);
        }

        int result = dfs(0, 1);
        cout << result << "\n";
    }

    return 0;
}
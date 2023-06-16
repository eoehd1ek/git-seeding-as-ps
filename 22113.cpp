#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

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
    vector<int> order(n);
    for (int i = 0; i < m; ++i) {
        cin >> order[i];
    }

    vector<vector<int>> cost(n + 1, vector<int>(n + 1));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> cost[i][j];
        }
    }

    int current = order[0];
    int result = 0;
    for (int i = 1; i < m; ++i) {
        int next = order[i];
        result += cost[current][next];
        current = next;
    }
    cout << result << "\n";

    return 0;
}
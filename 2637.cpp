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
    vector<vector<int>> order(n + 1);
    vector<int> prev(n + 1);
    vector<vector<int>> dp(n + 1, vector<int>(n + 1));
    for (int i = 0; i < m; ++i) {
        int a, b, c;
        cin >> a >> b >> c;
        order[b].push_back(a);
        prev[a] += 1;
        dp[a][b] += c;
    }

    vector<int> base_index;
    for (int i = 1; i < n; ++i) {
        if (prev[i] != 0) continue;
        base_index.push_back(i);
    }

    for (int base : base_index) {
        for (int next : order[base]) {
            prev[next] -= 1;
        }
    }

    queue<int> q;
    for (int i = 1; i <= n; ++i) {
        if (prev[i] != 0) continue;
        if (binary_search(base_index.begin(), base_index.end(), i)) continue;
        q.push(i);
    }

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        for (int i = 1; i < n; ++i) {
            if (dp[current][i] == 0) continue;
            if (binary_search(base_index.begin(), base_index.end(), i)) continue;
            for (int base : base_index) {
                dp[current][base] += dp[i][base] * dp[current][i];
            }
        }

        for (int next : order[current]) {
            prev[next] -= 1;
            if (prev[next] == 0) q.push(next);
        }
    }

    for (int base : base_index) {
        if (dp[n][base] == 0) continue;
        cout << base << " " << dp[n][base] << "\n";
    }

    return 0;
}
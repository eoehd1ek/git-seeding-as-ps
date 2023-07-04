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

    int n;
    cin >> n;
    vector<bool> is_live(n + 1, true);
    is_live[0] = false;
    vector<pair<int, int>> parent(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> parent[i].first >> parent[i].second;
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        is_live[x] = false;
    }

    int result = 0;
    for (int i = 1; i <= n; ++i) {
        if (is_live[i] && is_live[parent[i].first] && is_live[parent[i].second])
            result += 1;
    }
    cout << result << "\n";

    return 0;
}
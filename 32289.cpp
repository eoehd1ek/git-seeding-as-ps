#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}, {1, 1}, {1, -1}, {-1, 1}, {-1, -1}};

ll n, m;

ll able(int i, int j) {
    ll result = 0;
    for (const auto& [ai, aj] : xy) {
        const int ni = i + ai;
        const int nj = j + aj;
        if (ni < 0 || nj < 0 || ni >= n || nj >= m) continue;
        result += 1;
    }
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

    cin >> n >> m;

    ll result = 8 * max(0ll, n - 2) * max(0ll, m - 2);

    for (int i = 0; i < n; ++i) {
        const int left_j = 0;
        const int right_j = m - 1;

        result += able(i, left_j);
        result += able(i, right_j);
    }

    for (int j = 1; j < m - 1; ++j) {
        const int top_i = 0;
        const int bot_i = n - 1;

        result += able(top_i, j);
        result += able(bot_i, j);
    }
    result /= 2;
    cout << result << "\n";

    return 0;
}

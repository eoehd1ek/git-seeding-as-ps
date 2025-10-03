#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;

ll dfs(int current, int first, int second) {
    if (current == n + m) {
        return 1;
    }

    ll result = 0;
    if (first < n) {
        result += dfs(current + 1, first + 1, second);
    }
    if (second < m && first > second + 1) {
        result += dfs(current + 1, first, second + 1);
    }
    return result;
}

ll total_calc(int n, int m) {
    ll result = 1;
    if (n < m) swap(n, m);

    for (int i = n + m; i > n; --i) {
        result *= i;
    }

    for (int i = m; i > 1; --i) {
        result /= i;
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

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        cin >> n >> m;

        ll win_count = dfs(0, 0, 0);
        ll total_count = total_calc(n, m);
        double result = (double)win_count / total_count;
        cout << fixed;
        cout.precision(6);
        cout << "Case #" << cutc << ": " << result << "\n";
    }

    return 0;
}

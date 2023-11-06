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

    int n, m, q;
    cin >> n >> m >> q;
    vector<int> row(n + 1);
    vector<int> col(m + 1);
    while (q-- > 0) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a == 1) {
            row[b] += c;
        } else {
            col[b] += c;
        }
    }
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            int result = row[i] + col[j];
            cout << result << " ";
        }
        cout << "\n";
    }

    return 0;
}

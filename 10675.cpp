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

    int a, b, n;
    cin >> a >> b >> n;
    int result = INF;
    for (int i = 0; i < n * 2; ++i) {
        int cost, m;
        cin >> cost >> m;
        bool is_start_find = false;
        bool is_end_find = false;
        for (int j = 0; j < m; ++j) {
            int x;
            cin >> x;
            if (x == a) {
                is_start_find = true;
            }
            if (x == b && is_start_find) {
                is_end_find = true;
            }
        }

        if (is_start_find && is_end_find) {
            result = min(result, cost);
        }
    }

    if (result == INF) {
        cout << -1;
    } else {
        cout << result;
    }
    cout << "\n";

    return 0;
}
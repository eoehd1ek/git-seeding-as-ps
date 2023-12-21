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
    vector<int> ingredients(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> ingredients[i];
    }

    int result = 0;
    for (int i = 0; i < m; ++i) {
        int able_amount = INF;
        for (int j = 1; j <= n; ++j) {
            int x;
            cin >> x;
            if (x == 0) continue;
            able_amount = min(able_amount, ingredients[j] / x);
        }
        int cost;
        cin >> cost;
        int current = able_amount * cost;
        result = max(result, current);
    }
    cout << result << "\n";

    return 0;
}
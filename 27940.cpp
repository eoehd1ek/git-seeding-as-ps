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

    int n, m, k;
    cin >> n >> m >> k;

    int sum = 0;
    bool is_destroyed = false;
    for (int i = 1; i <= m; ++i) {
        int a, b;
        cin >> a >> b;
        sum += b;

        if (sum > k) {
            cout << i << " 1" << "\n";
            is_destroyed = true;
            break;
        }
    }

    if (!is_destroyed) {
        cout << -1 << "\n";
    }

    return 0;
}
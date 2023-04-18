#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void dfs(int n, bool p) {
    if (!p) {
        for (int i = 0; i < n; ++i) {
            cout << " ";
        }
        return;
    }
    if (n == 1) {
        cout << "-";
        return;
    }
    dfs(n / 3, true);
    dfs(n / 3, false);
    dfs(n / 3, true);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    while (cin >> n) {
        dfs(pow(3, n), true);
        cout << "\n";
    }

    return 0;
}
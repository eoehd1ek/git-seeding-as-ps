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
    int result = INF;
    int first = -1;
    int second = -1;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            int x;
            cin >> x;
            if (x == 1) continue;

            int candidate = i + abs((m + 1) / 2 - j);
            if (candidate < result) {
                result = candidate;
                first = i;
                second = j;
            }
        }
    }
    if (first == -1) {
        cout << "-1\n";
        return 0;
    }
    cout << first << " " << second << "\n";

    return 0;
}
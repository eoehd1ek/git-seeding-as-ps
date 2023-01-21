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
    int min_x = INF;
    int min_y = INF;
    int max_x = -INF;
    int max_y = -INF;
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;

        min_x = min(min_x, x);
        max_x = max(max_x, x);
        min_y = min(min_y, y);
        max_y = max(max_y, y);
    }
    int diff_x = max_x - min_x;
    int diff_y = max_y - min_y;
    int result = diff_x * diff_y;
    cout << result << "\n";

    return 0;
}
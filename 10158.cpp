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
    int i, j;
    cin >> i >> j;
    int t;
    cin >> t;

    int i_move = t % (2 * n);
    int j_move = t % (2 * m);
    int direction = 1;
    for (int k = 0; k < i_move; ++k) {
        if ((i == 0 && direction == -1) || (i == n && direction == 1)) direction *= -1;
        i += direction;
    }
    direction = 1;
    for (int k = 0; k < j_move; ++k) {
        if ((j == 0 && direction == -1) || (j == m && direction == 1)) direction *= -1;
        j += direction;
    }
    cout << i << " " << j << "\n";

    return 0;
}
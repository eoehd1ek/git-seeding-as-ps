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

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; current_tc++) {
        int h, m;
        cin >> h >> m;

        int time = h * 60 + m;
        time -= 45;

        time = ((24 * 60) + time) % (24 * 60);
        int result_h = time / 60;
        int result_m = time % 60;
        cout << "Case #" << current_tc << ": " << result_h << " " << result_m
             << "\n";
    }

    return 0;
}
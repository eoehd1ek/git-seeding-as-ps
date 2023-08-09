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

    ll y, m;
    cin >> y >> m;

    ll result = 0;
    // 첫 해
    if (y == 0) {
        result += m * 15;
        m = 0;
    } else {
        result += 12 * 15;
        y -= 1;
    }
    // 2년차
    if (y == 0) {
        result += m * 9;
        m = 0;
    } else {
        result += 12 * 9;
        y -= 1;
    }
    // 3년 이후
    result += y * 12 * 4;
    result += m * 4;

    ll result_y = result / 12;
    ll result_m = result % 12;
    cout << result_y << " " << result_m << "\n";

    return 0;
}
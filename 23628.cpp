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

    int s_y, s_m, s_d;
    cin >> s_y >> s_m >> s_d;
    int start = s_y * 30 * 12 + s_m * 30 + s_d;

    int e_y, e_m, e_d;
    cin >> e_y >> e_m >> e_d;
    int end = e_y * 30 * 12 + e_m * 30 + e_d;

    int diff = end - start;
    int period = end - start;
    int year = 0;
    for (int i = 0; diff >= 360; ++i) {
        year += 15 + (i / 2);
        diff -= 360;
    }
    int month = min(36, period / 30);

    cout << year << " " << month << "\n";
    cout << period << "days\n";

    return 0;
}
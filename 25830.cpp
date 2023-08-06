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

    int m, s;
    char deli;
    cin >> m >> deli >> s;

    int time = m * 60 + s;
    int over = m * 3600 + s * 60;

    int left = over - time;
    int r_h = left / 3600;
    int r_m = (left % 3600) / 60;
    int r_s = (left % 3600) % 60;
    cout << setw(2) << setfill('0') << r_h << ":" << setw(2) << setfill('0') << r_m << ":" << setw(2) << setfill('0') << r_s << "\n";

    return 0;
}
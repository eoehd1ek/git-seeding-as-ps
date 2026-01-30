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

    string name;
    getline(cin, name);
    int h, m;
    char deli;
    cin >> h >> deli >> m;
    int time = h * 60 + m;

    string today;
    cin >> today;

    int c2, c3, c4;
    cin >> c2 >> c3 >> c4;

    int cost = time * (c2 ? 2 : 1) * (c3 ? 3 : 1) * (c4 ? 3 : 1) * (today == "sat" || today == "sun" ? 2 : 1);
    int result_h = cost / 60;
    int result_m = cost % 60;
    cout << result_h << ":"
         << setfill('0') << setw(2) << result_m << "\n";

    return 0;
}

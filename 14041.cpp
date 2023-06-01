#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_rus(int i) {
    return (420 <= i && i < 600) || (900 <= i && i < 1140);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int h, m;
    char deli;
    cin >> h >> deli >> m;

    int time = h * 60 + m;

    int add = 0;
    for (int i = 0; i < 120; ++i) {
        if (is_rus(time)) {
            time += 2;
        } else {
            time += 1;
        }
    }

    time += add;
    time %= 1440;

    int r_h = time / 60;
    int r_m = time % 60;
    cout << setw(2) << setfill('0') << r_h;
    cout << ":";
    cout << setw(2) << setfill('0') << r_m;
    cout << "\n";

    return 0;
}
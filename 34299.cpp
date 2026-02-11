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

    int sh, sm, ss;
    char deli;
    cin >> sh >> deli >> sm >> deli >> ss;
    int eh, em, es;
    cin >> eh >> deli >> em >> deli >> es;

    int start = sh * 3600 + sm * 60 + ss;
    int end = eh * 3600 + em * 60 + es;

    int hour_time = (end / 43200) - (start / 43200);
    int min_time = (end / 3600) - (start / 3600);
    int sec_time = (end / 60) - (start / 60);

    cout << hour_time << " " << min_time << " " << sec_time << "\n";

    return 0;
}

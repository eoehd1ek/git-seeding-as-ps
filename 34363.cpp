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

    double s, d, t;
    cin >> s >> d >> t;

    double fps = (s * 5280) / 3600;
    double able_miles = (fps * t);
    if (able_miles >= d) {
        cout << "MADE IT\n";
    } else {
        cout << "FAILED TEST\n";
    }

    return 0;
}

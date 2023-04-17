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

    int a, b, c, d, s;
    cin >> a >> b >> c >> d >> s;

    int nikky = 0;
    int byron = 0;

    int left = s;
    while (left > 0) {
        if (left >= a) {
            nikky += a;
            left -= a;
        } else {
            nikky += left;
            left = 0;
        }
        if (left >= b) {
            nikky -= b;
            left -= b;
        } else {
            nikky -= left;
            left = 0;
        }
    }

    left = s;
    while (left > 0) {
        if (left >= c) {
            byron += c;
            left -= c;
        } else {
            byron += left;
            left = 0;
        }
        if (left >= d) {
            byron -= d;
            left -= d;
        } else {
            byron -= left;
            left = 0;
        }
    }

    if (nikky > byron) {
        cout << "Nikky";
    } else if (nikky < byron) {
        cout << "Byron";
    } else {
        cout << "Tied";
    }
    cout << "\n";

    return 0;
}
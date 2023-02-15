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

    while (true) {
        double a, b;
        cin >> a >> b;

        string result = "AXIS";
        if (a > 0 && b > 0) {
            result = "Q1";
        } else if (a < 0 && b > 0) {
            result = "Q2";
        } else if (a < 0 && b < 0) {
            result = "Q3";
        } else if (a > 0 && b < 0) {
            result = "Q4";
        }

        cout << result << "\n";
        if (a == 0 && b == 0) break;
    }

    return 0;
}
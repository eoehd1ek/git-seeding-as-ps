#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_leap_year(int y) {
    if (y % 400 == 0)
        return true;
    else if (y % 100 == 0)
        return false;
    return y % 4 == 0;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<int> month{0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    while (true) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a == 0 && b == 0 && c == 0) break;

        string result = "Valid";
        if (b < 1 || b > 12) {
            result = "Invalid";
        }
        if (b == 2 && is_leap_year(c)) {
            if (a < 1 || a > 29) {
                result = "Invalid";
            }
        } else {
            if (a < 1 || a > month[b]) {
                result = "Invalid";
            }
        }
        cout << result << "\n";
    }

    return 0;
}
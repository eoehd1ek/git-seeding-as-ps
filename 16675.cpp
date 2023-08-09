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

    char a, b, c, d;
    cin >> a >> b >> c >> d;

    string result = "?";
    if (a == b) {
        if (a == 'R') {
            if (c == 'P' || d == 'P') {
                result = "TK";
            }
        } else if (a == 'S') {
            if (c == 'R' || d == 'R') {
                result = "TK";
            }
        } else if (a == 'P') {
            if (c == 'S' || d == 'S') {
                result = "TK";
            }
        }
    }
    if (c == d) {
        if (c == 'R') {
            if (a == 'P' || b == 'P') {
                result = "MS";
            }
        } else if (c == 'S') {
            if (a == 'R' || b == 'R') {
                result = "MS";
            }
        } else if (c == 'P') {
            if (a == 'S' || b == 'S') {
                result = "MS";
            }
        }
    }
    cout << result << "\n";

    return 0;
}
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

    string a, b, c;
    cin >> a >> b >> c;

    bool first = true;
    if (a == "false") {
        first = false;
    }
    bool second = true;
    if (c == "false") {
        second = false;
    }

    string result = "false";
    if (b == "AND") {
        if (first && second) {
            result = "true";
        }
    } else {
        if (first || second) {
            result = "true";
        }
    }
    cout << result << "\n";

    return 0;
}
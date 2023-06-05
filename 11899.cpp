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

    string s;
    cin >> s;

    int open = 0;
    int close = 0;
    for (char c : s) {
        if (c == '(') {
            open += 1;
        } else {
            if (open > 0) {
                open -= 1;
            } else {
                close += 1;
            }
        }
    }
    int result = open + close;
    cout << result << "\n";

    return 0;
}
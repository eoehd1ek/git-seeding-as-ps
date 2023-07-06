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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll a, b, c;
        char op, eq;
        cin >> a >> op >> b >> eq >> c;

        string result = "correct";
        if (op == '+') {
            if (a + b != c) {
                result = "wrong answer";
            }
        } else if (op == '-') {
            if (a - b != c) {
                result = "wrong answer";
            }
        } else if (op == '*') {
            if (a * b != c) {
                result = "wrong answer";
            }
        } else if (op == '/') {
            if (a / b != c) {
                result = "wrong answer";
            }
        }
        cout << result << "\n";
    }

    return 0;
}
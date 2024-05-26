#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_vaild(int n) {
    return (n == 0 || n == 2 || n == 5);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b;
    cin >> a >> b;

    string result = "=";
    if (!is_vaild(a) && !is_vaild(b)) {
        result = "=";
    } else if (!is_vaild(a)) {
        result = "<";
    } else if (!is_vaild(b)) {
        result = ">";
    } else {
        if (a == b) {
            result = "=";
        } else if (a == 0) {
            if (b == 2) {
                result = ">";
            } else if (b == 5) {
                result = "<";
            }
        } else if (a == 2) {
            if (b == 0) {
                result = "<";
            } else if (b == 5) {
                result = ">";
            }
        } else if (a == 5) {
            if (b == 0) {
                result = ">";
            } else if (b == 2) {
                result = "<";
            }
        }
    }
    cout << result << "\n";

    return 0;
}
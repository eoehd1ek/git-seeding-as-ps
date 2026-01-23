#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_digit(ll num) {
    int result = 0;
    while (num) {
        num /= 10;
        result += 1;
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;

    ll x;
    cin >> x;
    ll result = 1;  // x
    for (int i = 1; i < n; ++i) {
        cin >> x;
        if (x != 0) {
            result += 1;  // +
            result += get_digit(x);
        }
        result += 1;  // *
        result += 1;  // x
    }

    cin >> x;
    if (x != 0) {
        result += 1;  // +
        result += get_digit(x);
    }
    result += 1;  // =
    cout << result << "\n";

    return 0;
}

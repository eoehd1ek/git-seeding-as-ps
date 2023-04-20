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

    ll a, b, c, n;
    cin >> a >> b >> c >> n;
    int result = 0;

    if (a > c) {
        result = 0;
    } else if (a == c) {
        if (b <= 0)
            result = 1;
        else
            result = 0;
    } else if (a < c) {
        if (a * n + b <= c * n)
            result = 1;
        else
            result = 0;
    }
    cout << result << "\n";

    return 0;
}
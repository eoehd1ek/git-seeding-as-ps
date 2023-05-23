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

    ll x, s;
    cin >> x >> s;

    ll result = 0;
    while (x > 0) {
        if (s == 1) {
            result += x;
            break;
        }
        x -= s;
        s /= 2;
        result += 1;
    }
    cout << result << "\n";

    return 0;
}
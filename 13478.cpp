#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll calc(ll a, ll b, ll c, ll d) {
    if (a < c || b < d) return INF;

    int result = 0;
    while (a > c) {
        c *= 2;
        result += 1;
    }
    while (b > d) {
        d *= 2;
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

    ll a, b;
    cin >> a >> b;

    ll c, d;
    cin >> c >> d;

    ll result = min(calc(a, b, c, d), calc(a, b, d, c));
    if (result == INF) {
        result = -1;
    }
    cout << result << "\n";

    return 0;
}

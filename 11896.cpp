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

    ll a, b;
    cin >> a >> b;

    if (a < 4) {
        a = 4;
    }

    if ((a % 2) == 1) {
        a += 1;
    }
    if ((b % 2) == 1) {
        b -= 1;
    }

    ll n = (b - a) / 2 + 1;
    ll result = n * (a + b) / 2;
    if (b < 4) {
        result = 0;
    }
    cout << result << "\n";

    return 0;
}
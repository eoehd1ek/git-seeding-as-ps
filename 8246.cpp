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

    ll a, b, c;
    cin >> a >> b >> c;
    ll first = a / c;
    ll second = b / c;

    ll result = 0;
    if (first <= 1 || second <= 1) {
        result = first * second;
    } else {
        result = first * 2 + second * 2 - 4;
    }
    cout << result << "\n";

    return 0;
}
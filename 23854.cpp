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
    ll low = min(a, b);

    ll min_a = a - low;
    ll min_b = b - low;
    if (min_a % 3 != 0 || min_b % 3 != 0) {
        cout << -1;
    } else {
        ll first = min_a / 3;
        ll second = low;
        ll thrid = min_b / 3;

        ll add = second / 3;
        first += add;
        thrid += add;
        second %= 3;
        cout << first << " " << second << " " << thrid;
    }
    cout << "\n";

    return 0;
}
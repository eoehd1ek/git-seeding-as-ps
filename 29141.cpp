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

    ll x_first, y_first;
    cin >> x_first >> y_first;
    ll x_second, y_second;
    cin >> x_second >> y_second;
    ll min_x, max_y;
    cin >> min_x >> max_y;

    ll x = abs(x_first - x_second);
    ll y = abs(y_first - y_second);
    ll q = x / min_x;

    if (q == 0 || y > max_y * q) {
        cout << "-1\n";
    } else {
        cout << x << " " << q << "\n";
        cout << y << " " << q << "\n";
    }

    return 0;
}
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

    double x, y, z;
    cin >> x >> y >> z;

    ll a = round(x * 100);
    ll b = round(y * 100);
    ll c = round(z * 100);

    bool is_not_printed = true;
    for (int i = 0; i * b <= a; ++i) {
        if ((a - (i * b)) % c == 0) {
            cout << i << " " << (a - (i * b)) / c << "\n";
            is_not_printed = false;
        }
    }

    if (is_not_printed) {
        cout << "none"
             << "\n";
    }

    return 0;
}
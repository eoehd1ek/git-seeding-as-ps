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
    ll x, y, z;
    cin >> a >> b >> c;
    cin >> x >> y >> z;

    ll first = a * x;
    ll second = b * y;
    ll third = c * z;

    ll high = max({first, second, third});
    if (high == first) {
        cout << "Joffrey ";
    }
    if (high == second) {
        cout << "Robb ";
    }
    if (high == third) {
        cout << "Stannis";
    }
    cout << "\n";

    return 0;
}
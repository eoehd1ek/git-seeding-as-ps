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

    ll n, m;
    cin >> n >> m;

    ll t, s;
    cin >> t >> s;

    ll zip = (n / 8) * (8 + s) + (n % 8);
    if (n % 8 == 0) {
        zip -= s;
    }
    ll dok = 0;
    dok += (m / 8) * (t + 8 + t + s) + (t + m % 8);
    if (m % 8 == 0) {
        dok -= (t + t + s);
    }

    if (zip < dok) {
        cout << "Zip"
             << "\n"
             << zip;
    } else {
        cout << "Dok"
             << "\n"
             << dok;
    }
    cout << "\n";

    return 0;
}
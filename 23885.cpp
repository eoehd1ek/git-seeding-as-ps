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
    ll a, b;
    cin >> a >> b;
    ll c, d;
    cin >> c >> d;

    if (n == 1 || m == 1) {
        if (a == c && b == d) {
            cout << "YES";
        } else {
            cout << "NO";
        }
    } else {
        if ((a + b) % 2 == (c + d) % 2) {
            cout << "YES";
        } else {
            cout << "NO";
        }
    }
    cout << "\n";

    return 0;
}
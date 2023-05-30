#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    int direction = 0;
    ll up = 1;
    ll down = 1;
    for (int i = 0; i < n; ++i) {
        ll a, b, c;
        cin >> a >> b >> c;

        down *= a;
        up *= b;
        ll g = gcd(up, down);
        up /= g;
        down /= g;
        direction += c;
    }
    cout << direction % 2 << " " << up / down << "\n";

    return 0;
}
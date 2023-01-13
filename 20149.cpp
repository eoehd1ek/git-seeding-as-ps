#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int ccw(const pair<ll, ll> &a, const pair<ll, ll> &b, const pair<ll, ll> &c) {
    ll op = a.first * b.second + b.first * c.second + c.first * a.second;
    op -= a.second * b.first + b.second * c.first + c.second * a.first;
    if (op > 0) {
        return 1;
    } else if (op == 0) {
        return 0;
    } else {
        return -1;
    }
}

void print_intersect(pair<ll, ll> a, pair<ll, ll> b, pair<ll, ll> c,
                     pair<ll, ll> d) {
    double px =
        (a.first * b.second - a.second * b.first) * (c.first - d.first) -
        (c.first * d.second - c.second * d.first) * (a.first - b.first);
    double py =
        (a.first * b.second - a.second * b.first) * (c.second - d.second) -
        (c.first * d.second - c.second * d.first) * (a.second - b.second);
    double p = (a.first - b.first) * (c.second - d.second) -
               (a.second - b.second) * (c.first - d.first);

    if (p == 0) {
        if (b == c && a <= c) {
            cout << c.first << " " << c.second << "\n";
        } else if (a == d && c <= a) {
            cout << a.first << " " << a.second << "\n";
        }
    } else {
        double x = px / p;
        double y = py / p;
        cout.precision(10);
        cout << fixed;
        cout << x << " " << y << "\n";
    }
}

void is_intersect(pair<ll, ll> a, pair<ll, ll> b, pair<ll, ll> c,
                  pair<ll, ll> d) {
    ll ab = ccw(a, b, c) * ccw(a, b, d);
    ll cd = ccw(c, d, a) * ccw(c, d, b);
    if (ab == 0 && cd == 0) {
        if (a > b) swap(a, b);
        if (c > d) swap(c, d);
        if (c <= b && a <= d) {
            cout << 1 << "\n";
            print_intersect(a, b, c, d);
        } else {
            cout << 0 << "\n";
        }
    } else if (ab <= 0 && cd <= 0) {
        cout << 1 << "\n";
        print_intersect(a, b, c, d);
    } else {
        cout << 0 << "\n";
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    pair<ll, ll> a, b, c, d;
    cin >> a.first >> a.second;
    cin >> b.first >> b.second;
    cin >> c.first >> c.second;
    cin >> d.first >> d.second;

    is_intersect(a, b, c, d);

    return 0;
}
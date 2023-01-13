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

bool is_intersect(pair<ll, ll> a, pair<ll, ll> b, pair<ll, ll> c,
                  pair<ll, ll> d) {
    ll ab = ccw(a, b, c) * ccw(a, b, d);
    ll cd = ccw(c, d, a) * ccw(c, d, b);
    if (ab == 0 && cd == 0) {
        if (a > b) swap(a, b);
        if (c > d) swap(c, d);
        return c <= b && a <= d;
    }
    return ab <= 0 && cd <= 0;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        pair<ll, ll> a;
        pair<ll, ll> b;
        cin >> a.first >> a.second >> b.first >> b.second;

        ll left, top, right, bottom;
        cin >> left >> top >> right >> bottom;

        if (left > right) swap(left, right);
        if (bottom > top) swap(bottom, top);

        bool is_inter = false;
        if (is_intersect(a, b, {left, top}, {right, top})) {
            is_inter = true;
        }
        if (is_intersect(a, b, {right, top}, {right, bottom})) {
            is_inter = true;
        }
        if (is_intersect(a, b, {right, bottom}, {left, bottom})) {
            is_inter = true;
        }
        if (is_intersect(a, b, {left, bottom}, {left, top})) {
            is_inter = true;
        }

        if ((left <= a.first && a.first <= right) &&
            (bottom <= a.second && a.second <= top)) {
            is_inter = true;
        }
        if ((left <= b.first && b.first <= right) &&
            (bottom <= b.second && b.second <= top)) {
            is_inter = true;
        }

        if (is_inter) {
            cout << "T"
                 << "\n";
        } else {
            cout << "F"
                 << "\n";
        }
    }
    return 0;
}
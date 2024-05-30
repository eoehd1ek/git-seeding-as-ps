#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int ccw(const pair<ll, ll>& a, const pair<ll, ll>& b, const pair<ll, ll>& c) {
    ll op = a.first * b.second + b.first * c.second + c.first * a.second;
    op -= a.second * b.first + b.second * c.first + c.second * a.first;
    return op;
}

double get_distance(const pair<ll, ll>& a, const pair<ll, ll>& b) {
    return sqrt(((a.first - b.first) * (a.first - b.first)) + ((a.second - b.second) * (a.second - b.second)));
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    pair<ll, ll> a, b, c;
    cin >> a.first >> a.second >> b.first >> b.second >> c.first >> c.second;
    ll op = ccw(a, b, c);
    if (op == 0) {
        cout << -1 << "\n";
        return 0;
    }

    vector<double> dis = {get_distance(a, b), get_distance(b, c), get_distance(c, a)};
    sort(dis.begin(), dis.end());
    double result = (dis[2] - dis[0]) * 2;
    cout.precision(9);
    cout << fixed << result << "\n";

    return 0;
}
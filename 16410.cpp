#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

double get_distance(const pair<double, double>& a, const pair<double, double>& b) {
    return sqrt((a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second));
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    pair<double, double> p;
    cin >> p.first >> p.second;
    double a, b, c, d;
    cin >> a >> b >> c >> d;

    double result = get_distance(p, {a, b});
    result = min(result, get_distance(p, {a, d}));
    result = min(result, get_distance(p, {c, b}));
    result = min(result, get_distance(p, {c, d}));
    if (a <= p.first && p.first <= c) {
        result = min(result, abs(p.second - b));
        result = min(result, abs(p.second - d));
    }
    if (b <= p.second && p.second <= d) {
        result = min(result, abs(p.first - a));
        result = min(result, abs(p.first - c));
    }

    cout.precision(6);
    cout << fixed;
    cout << result << "\n";

    return 0;
}
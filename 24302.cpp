#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

double get_first(ll n) {
    double result = 0;
    if (n <= 5) {
        result += 4;
    } else if (n <= 10) {
        result += 7;
    } else if (n <= 20) {
        result += 12;
    } else if (n <= 30) {
        result += 17;
    } else {
        result += 0.57 * n;
    }
    return result;
}

double get_second(ll n) {
    double result = 0;
    if (n <= 2) {
        result += 0.9 + 0.9 * n;
    } else if (n <= 5) {
        result += 1 + 0.85 * n;
    } else if (n <= 20) {
        result += 1.25 + 0.8 * n;
    } else if (n <= 40) {
        result += 3.25 + 0.7 * n;
    } else {
        result += 9.25 + 0.55 * n;
    }
    return result;
}

double get_result(ll n) {
    return min(get_first(n), get_second(n));
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll a, b;
    cin >> a >> b;
    a /= 1000;
    b /= 1000;
    double result = get_result(a) + get_result(b);
    cout.precision(2);
    cout << fixed;
    cout << result << "\n";

    return 0;
}
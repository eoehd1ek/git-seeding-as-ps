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

    vector<double> discount(129);
    discount['R'] = 0.45;
    discount['G'] = 0.30;
    discount['B'] = 0.20;
    discount['Y'] = 0.15;
    discount['O'] = 0.10;
    discount['W'] = 0.05;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        double price;
        char color;
        char is_coupon;
        char is_cash;
        cin >> price >> color >> is_coupon >> is_cash;

        double result = price * (1 - discount[color]);
        if (is_coupon == 'C') {
            result *= 0.95;
        }
        if (is_cash == 'C') {
            result = round((result - 0.01) * 10) / 10;
        }
        cout.precision(2);
        cout << fixed;
        cout << "$" << result << "\n";
    }

    return 0;
}
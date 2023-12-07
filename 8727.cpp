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

    ll stock_red, stock_yellow, stock_blue;
    cin >> stock_red >> stock_yellow >> stock_blue;
    ll yellow, green, blue, violet, red, orange;
    cin >> yellow >> green >> blue >> violet >> red >> orange;

    ll need_red = red * 2 + violet + orange;
    ll need_yellow = yellow * 2 + green + orange;
    ll need_blue = blue * 2 + green + violet;

    if (stock_red * 2 >= need_red) {
        cout << 0 << " ";
    } else {
        ll need = need_red - stock_red * 2;
        if (need % 2 == 0) {
            cout << need / 2 << " ";
        } else {
            cout.precision(1);
            cout << fixed;
            cout << need / 2. << " ";
        }
    }

    if (stock_yellow * 2 >= need_yellow) {
        cout << 0 << " ";
    } else {
        ll need = need_yellow - stock_yellow * 2;
        if (need % 2 == 0) {
            cout << need / 2 << " ";
        } else {
            cout.precision(1);
            cout << fixed;
            cout << need / 2. << " ";
        }
    }

    if (stock_blue * 2 >= need_blue) {
        cout << 0 << " ";
    } else {
        ll need = need_blue - stock_blue * 2;
        if (need % 2 == 0) {
            cout << need / 2 << " ";
        } else {
            cout.precision(1);
            cout << fixed;
            cout << need / 2. << " ";
        }
    }

    return 0;
}
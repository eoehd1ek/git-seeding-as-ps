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

    int a, b, c;
    cin >> a >> b >> c;

    int life = (c + 4) / 5;
    double fail_pro = 1;
    for (int i = 0; i < life; ++i) {
        fail_pro *= (double)(b - i) / (a - i);
    }
    double result = 1 - fail_pro;
    if (life > b) {
        result = 1;
    }
    cout.precision(8);
    cout << fixed;
    cout << result << "\n";

    return 0;
}
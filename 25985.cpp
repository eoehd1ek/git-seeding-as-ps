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

    double a, b;
    cin >> a >> b;

    double fixed_time = 100 - a;
    double per = fixed_time / (100 - b);
    double optimager_time = per * b;
    double result = a / optimager_time;
    cout.precision(7);
    cout << fixed;
    cout << result << "\n";

    return 0;
}
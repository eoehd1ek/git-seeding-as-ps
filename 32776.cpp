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

    int rail;
    int a, b, c;
    cin >> rail;
    cin >> a >> b >> c;

    int flight = a + b + c;
    if (rail <= flight || rail <= 4 * 60) {
        cout << "high speed rail";
    } else {
        cout << "flight";
    }

    return 0;
}
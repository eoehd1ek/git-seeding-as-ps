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

    int n;
    cin >> n;

    if (n >= 1000000) {
        int p = n / 100 * 20;
        int m = n / 100 * 80;
        cout << p << " " << m << "\n";
    } else if (n >= 500000) {
        int p = n / 100 * 15;
        int m = n / 100 * 85;
        cout << p << " " << m << "\n";
    } else if (n >= 100000) {
        int p = n / 100 * 10;
        int m = n / 100 * 90;
        cout << p << " " << m << "\n";
    } else {
        int p = n / 100 * 5;
        int m = n / 100 * 95;
        cout << p << " " << m << "\n";
    }

    return 0;
}

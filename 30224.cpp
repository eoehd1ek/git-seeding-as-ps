#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_in_7(ll n) {
    while (n > 0) {
        if (n % 10 == 7) {
            return true;
        }
        n /= 10;
    }
    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll n;
    cin >> n;
    int result = 0;
    if (!is_in_7(n) && n % 7 != 0) {
        result = 0;
    } else if (!is_in_7(n) && n % 7 == 0) {
        result = 1;
    } else if (is_in_7(n) && n % 7 != 0) {
        result = 2;
    } else if (is_in_7(n) && n % 7 == 0) {
        result = 3;
    }
    cout << result << "\n";

    return 0;
}
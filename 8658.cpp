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

    ll n;
    cin >> n;

    for (int i = 2; i < n; i++) {
        if (n % i != 0) {
            cout << i << " ";
            break;
        }
    }

    for (int i = n - 1; i > 1; i--) {
        if (n % i != 0) {
            cout << i << " ";
            break;
        }
    }
    cout << "\n";

    return 0;
}
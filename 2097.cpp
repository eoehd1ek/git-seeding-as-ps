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

    ll i = 1;
    ll j = 1;
    while ((i + 1) * (j + 1) < n) {
        if (i == j) {
            i += 1;
        } else {
            j += 1;
        }
    }
    ll result = 2 * (i + j);
    cout << result << "\n";

    return 0;
}
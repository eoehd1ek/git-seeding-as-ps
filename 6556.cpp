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

    while (true) {
        ll a, b;
        cin >> a >> b;
        if (!a && !b) break;

        ll result = 1;
        ll j = 2;
        for (ll i = max(a, b) + 1; i <= a + b; ++i) {
            result *= i;
            while (j <= min(a, b) && result % j == 0) {
                result /= j;
                ++j;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
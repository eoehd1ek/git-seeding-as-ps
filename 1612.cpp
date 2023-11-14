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
    ll result = -1;
    if (n % 2 != 0 && n % 5 != 0) {
        ll j = 0;
        for (int i = 1;; ++i) {
            j = (j * 10 + 1) % n;
            if (j == 0) {
                result = i;
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}

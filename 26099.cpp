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
    for (ll i = 0; i <= 4; ++i) {
        ll target = n - (3 * i);
        if (target >= 0 && target % 5 == 0) {
            result = i + (target / 5);
            break;
        }
    }
    cout << result << "\n";

    return 0;
}

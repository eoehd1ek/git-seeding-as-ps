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

    ll a, b;
    cin >> a >> b;
    vector<ll> result(2);
    while (a > 1 || b > 1) {
        if (a == 1) {
            result[1] += b - 1;
            break;
        } else if (b == 1) {
            result[0] += a - 1;
            break;
        }

        if (a > b) {
            result[0] += a / b;
            a %= b;
        } else {
            result[1] += b / a;
            b %= a;
        }
    }
    cout << result[0] << " " << result[1] << "\n";

    return 0;
}

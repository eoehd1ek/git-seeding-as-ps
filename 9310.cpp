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
        int n;
        cin >> n;
        if (n == 0) break;

        ll a, b, c;
        cin >> a >> b >> c;

        ll result = 0;
        // 등차
        if (c - b == b - a) {
            ll d = c - b;
            ll an = n * d + a;
            result = n * ((2 * a) + (n - 1) * d) / 2;
        }
        // 등비
        else {
            ll r = b / a;
            result = a * (pow(r, n) - 1) / (r - 1);
        }
        cout << result << "\n";
    }
    
    return 0;
}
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll a, b, c;
        cin >> a >> b >> c;

        ll mul = a * b;
        ll block = c * c;
        ll q = mul / block;

        ll result = (q + 1) * block;
        if (q > 0 && abs(mul - (q * block)) < abs(mul - result)) {
            result = q * block;
        }
        if (q > 1 && abs(mul - ((q - 1) * block)) < abs(mul - result)) {
            result = (q - 1) * block;
        }
        cout << result << "\n";
    }

    return 0;
}
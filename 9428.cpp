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
        int a, b;
        cin >> a >> b;
        int c, d;
        cin >> c >> d;

        double result = 0;
        double first_year = (1. / 2.) / (12 - a + 1);

        if (b == d) {
            result += first_year * (c - a);
        } else {
            result += first_year * (12 - a + 1);

            result += max(0, (d - b - 1));

            result += (1. / 12.) * (c - 1);
        }

        cout.precision(4);
        cout << fixed;
        cout << round(result * 10000) / 10000 << "\n";
    }

    return 0;
}
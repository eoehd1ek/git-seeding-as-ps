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
        ll a, b, c, d;
        cin >> a >> b >> c >> d;
        if (a == -1 && b == -1 && c == -1 && d == -1) break;

        ll total_main = a * c + d;
        ll need = 0;
        ll tourment_teams = 0;
        for (int i = 0;; ++i) {
            if ((1ll << i) >= total_main) {
                need = (1ll << i) - total_main;
                tourment_teams = (1ll << i);
                break;
            }
        }

        ll total = a * (((b - 1) * b) / 2);
        while (tourment_teams > 1) {
            total += tourment_teams / 2;
            tourment_teams /= 2;
        }

        cout << a << "*" << c << "/" << b << "+" << d << "=" << total << "+" << need << "\n";
    }
    return 0;
}
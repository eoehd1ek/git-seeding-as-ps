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
        ll l, r, s;
        cin >> l >> r >> s;

        ll diff_l = abs(l - s);
        ll diff_r = abs(r - s);

        ll result = diff_l * 2 + 1;
        if (diff_r <= diff_l) {
            result = diff_r * 2 ;
        }
        cout << result << "\n";
    }

    return 0;
}
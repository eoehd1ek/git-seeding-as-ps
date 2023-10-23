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

    int n;
    cin >> n;
    int start = 0;
    int end = 20 * 60 + 59;
    for (int i = 0; i < n; ++i) {
        int sh, sm, eh, em;
        cin >> sh >> sm >> eh >> em;
        int s = sh * 60 + sm;
        start = max(start, s);
        int e = eh * 60 + em;
        end = min(end, e);
    }

    if (start < end) {
        cout << "TAIP\n";
        int sh = start / 60;
        int sm = start % 60;
        int eh = end / 60;
        int em = end % 60;
        cout << sh << " " << sm << " " << eh << " " << em << "\n";
    } else {
        cout << "NE\n";
    }

    return 0;
}
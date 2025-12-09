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

    int sh, sm, ss;
    char dele;
    cin >> sh >> dele >> sm >> dele >> ss;
    int start_time = sh * 3600 + sm * 60 + ss;

    int eh, em, es;
    cin >> eh >> dele >> em >> dele >> es;
    int end_time = eh * 3600 + em * 60 + es;

    int diff = (end_time - start_time) * 100;

    int full, per;
    cin >> full >> per;

    int spend_time = full * (100 - per);
    if (spend_time <= diff) {
        cout << 1 << "\n";
    } else {
        cout << 0 << "\n";
    }

    return 0;
}

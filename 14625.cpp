#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_in(int n, int m) {
    if (n < 10 && m == 0) return true;

    while (n > 0) {
        if (n % 10 == m) return true;
        n /= 10;
    }
    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int sh, sm, eh, em;
    cin >> sh >> sm >> eh >> em;
    int m;
    cin >> m;
    int result = 0;
    while (sh < eh || (sh == eh && sm <= em)) {
        result += (is_in(sh, m) || is_in(sm, m));
        sm += 1;
        if (sm == 60) {
            sm = 0;
            sh += 1;
        }
    }
    cout << result << "\n";

    return 0;
}
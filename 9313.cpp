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
        ll n;
        cin >> n;
        if (n == -1) break;
        ll reverse = 0;
        for (int i = 0; i < 32; ++i) {
            if (n & (1ll << i)) {
                reverse |= (1ll << (31 - i));
            }
        }
        ll result = abs(reverse);
        cout << result << "\n";
    }

    return 0;
}
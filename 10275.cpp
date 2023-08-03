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
        ll n, a, b;
        cin >> n >> a >> b;

        ll low = min(a, b);
        ll result = 0;
        for (int i = 0; i <= 62; ++i) {
            ll cost = (1ll << i);
            if (low & cost) {
                result = n - i;
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
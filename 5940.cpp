#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_front(ll n) {
    return to_string(n)[0] - '0';
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll a, b;
    cin >> a >> b;
    ll result = 0;
    ll base = pow(2, a + 1);
    for (int i = a + 1; i <= 63; ++i) {
        if (get_front(base) == b) {
            result = i;
            break;
        }
        base *= 2;
    }
    cout << result << "\n";

    return 0;
}
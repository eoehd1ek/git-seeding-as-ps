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
    vector<ll> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    vector<ll> b(n);
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
    }

    ll result = 0;
    for (int i = 0; i < n; ++i) {
        double bi;
        cin >> bi;
        bi += 0.000005;

        ll add = 0;
        if (bi >= 1) {
            add = ll(a[i] * bi) - b[i];
        } else {
            add = a[i] - ll(b[i] * bi);
        }
        // cout << a[i] << ", " << b[i] << ": " << add << "\n";
        result += add;
    }
    cout << result << "\n";

    return 0;
}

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

    vector<ll> powers;
    for (ll i = 1; i <= 1e10; i *= 5) {
        powers.push_back(i);
    }

    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;
        int result = lower_bound(powers.begin(), powers.end(), x) - powers.begin();
        if(result <= 1) {
            cout << "MIT time" << "\n";
        }
        else {
            cout << "MIT^" << result << " time" << "\n";
        }
    }

    return 0;
}

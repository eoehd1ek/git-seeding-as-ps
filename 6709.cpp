#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll gcd(ll a, ll b) {
    return a ? gcd(b % a, a) : b;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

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
        int n;
        cin >> n;
        vector<ll> arr(n);

        bool is_over_billion = false;
        ll result = 1;
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            result = lcm(result, arr[i]);
            if (result >= 1e9) {
                is_over_billion = true;
            }
        }

        if (is_over_billion) {
            cout << "More than a billion." << "\n";
            continue;
        }
        cout << result << "\n";
    }

    return 0;
}
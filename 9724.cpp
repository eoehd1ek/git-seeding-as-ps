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

    vector<ll> triple;
    for (ll i = 1; i < INT_MAX; i++) {
        ll cubic = i * i * i;
        triple.push_back(cubic);

        if (cubic > INT_MAX) break;
    }

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; current_tc++) {
        ll a, b;
        cin >> a >> b;

        int result = upper_bound(triple.begin(), triple.end(), b) -
                     lower_bound(triple.begin(), triple.end(), a);
        cout << "Case #" << current_tc << ": " << result << "\n";
    }
    return 0;
}
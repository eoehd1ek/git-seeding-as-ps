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
        int n;
        cin >> n;
        map<ll, ll> dict;
        for (int i = 0; i < n; ++i) {
            ll x;
            cin >> x;
            dict[x] += 1;
        }
        ll index = 0;
        ll max_ele = 0;
        for (const auto &it : dict) {
            if (it.second > max_ele) {
                index = it.first;
                max_ele = it.second;
            }
        }
        if (dict[index] > n / 2) {
            cout << index;
        } else {
            cout << "SYJKGW";
        }
        cout << "\n";
    }

    return 0;
}
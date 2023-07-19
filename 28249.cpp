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

    map<string, ll> mp;
    mp["Poblano"] = 1500;
    mp["Mirasol"] = 6000;
    mp["Serrano"] = 15500;
    mp["Cayenne"] = 40000;
    mp["Thai"] = 75000;
    mp["Habanero"] = 125000;

    int n;
    cin >> n;
    ll result = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        result += mp[s];
    }
    cout << result << "\n";

    return 0;
}
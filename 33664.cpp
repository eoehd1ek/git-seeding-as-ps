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

    ll money, n, m;
    cin >> money >> n >> m;
    map<string, ll> mp;
    for (int i = 0; i < n; ++i) {
        string name;
        ll price;
        cin >> name >> price;
        mp[name] = price;
    }

    ll need = 0;
    for (int i = 0; i < m; ++i) {
        string name;
        cin >> name;
        need += mp[name];
    }
    string result = "acceptable";
    if (money < need) {
        result = "unacceptable";
    }
    cout << result << "\n";

    return 0;
}
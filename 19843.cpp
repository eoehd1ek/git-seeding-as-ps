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

    map<string, int> mp;
    mp["Mon"] = 1;
    mp["Tue"] = 2;
    mp["Wed"] = 3;
    mp["Thu"] = 4;
    mp["Fri"] = 5;

    int need, n;
    cin >> need >> n;
    int total_sleep = 0;
    for (int i = 0; i < n; ++i) {
        string s, e;
        int a, b;
        cin >> s >> a >> e >> b;

        int start = mp[s] * 24 + a;
        int end = mp[e] * 24 + b;
        total_sleep += end - start;
    }
    if (need - total_sleep > 48) {
        cout << -1;
    } else {
        cout << max(0, need - total_sleep);
    }
    cout << "\n";

    return 0;
}
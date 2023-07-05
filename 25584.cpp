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
    map<string, ll> mp;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < 4; ++j) {
            for (int k = 0; k < 7; ++k) {
                string s;
                cin >> s;
                if (j == 0 || j == 2) {
                    mp[s] += 4;
                } else if (j == 1) {
                    mp[s] += 6;
                } else if (j == 3) {
                    mp[s] += 10;
                }
            }
        }
    }

    ll high = 0;
    ll low = INF;
    for (auto it : mp) {
        if (it.first == "-") continue;
        high = max(high, it.second);
        low = min(low, it.second);
    }
    string result = "No";
    if (high - low <= 12) {
        result = "Yes";
    }
    cout << result << "\n";

    return 0;
}
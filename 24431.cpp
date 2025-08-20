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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n, l, f;
        cin >> n >> l >> f;
        map<string, int> mp;
        for (int i = 0; i < n; ++i) {
            string s;
            cin >> s;
            string sub = s.substr(s.size() - f);
            mp[sub] += 1;
        }

        int result = 0;
        for (const auto &it : mp) {
            result += it.second / 2;
        }
        cout << result << "\n";
    }

    return 0;
}

#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool able(const string& s) {
    if (s.size() == 1) {
        return s[0] != '0';
    }
    if (s[0] == '0') return false;
    if (s[0] >= '3') return false;
    if (s[0] == '2' && s[1] > '6') return false;
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const ll MOD = 1000000;
    string s;
    cin >> s;

    vector<ll> dp(s.size() + 1);
    dp[0] = able(s.substr(0, 1));
    dp[1] = able(s.substr(0, 2));
    dp[1] += dp[0] & able(s.substr(1, 1));
    for (int i = 2; i < s.size(); ++i) {
        if (able(s.substr(i - 1, 2))) {
            dp[i] += dp[i - 2];
        }
        if (able(s.substr(i, 1))) {
            dp[i] += dp[i - 1];
        }
        dp[i] %= MOD;
    }

    int result = dp[s.size() - 1];
    cout << result << "\n";

    return 0;
}
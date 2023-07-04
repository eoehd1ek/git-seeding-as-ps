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

    string s;
    cin >> s;

    const ll MOD = 1'000'000'009;
    ll result = 26;
    if (s[0] == 'd') {
        result = 10;
    }
    
    for (int i = 1; i < s.size(); ++i) {
        if (s[i] == 'd') {
            if (s[i] == s[i - 1]) {
                result *= 9;
            } else {
                result *= 10;
            }
        } else if (s[i] == 'c') {
            if (s[i] == s[i - 1]) {
                result *= 25;
            } else {
                result *= 26;
            }
        }
        result %= MOD;
    }
    cout << result << "\n";

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll pow(ll base, ll exp) {
    ll result = 1;
    while (exp) {
        if (exp & 1) {
            result *= base;
        }
        base *= base;
        exp >>= 1;
    }
    return result;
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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        string s;
        cin >> s;

        map<char, int> mp;
        int index = 0;
        for (char c : s) {
            if (mp.find(c) == mp.end()) {
                int current = index;
                if (index == 0) {
                    current = 1;
                } else if (index == 1) {
                    current = 0;
                }
                mp[c] = current;
                index += 1;
            }
        }

        ll result = 0;
        for (int i = 0; i < s.size(); ++i) {
            ll base = index;
            if (index == 1) base = 2;
            ll exp = s.size() - i - 1;
            ll mul = pow(base, exp);
            ll add = mul * mp[s[i]];
            result += add;
        }
        cout << "Case #" << cutc << ": " << result << "\n";
    }

    return 0;
}

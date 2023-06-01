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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        string s;
        cin >> s;

        int set_amount = 0;
        for (char c : s) {
            if (c == 'B') set_amount += 1;
        }

        int a, b;
        cin >> a >> b;
        a -= 2;
        b -= 1;

        int q = b / s.size();
        ll result = q * set_amount;
        for (int i = q * s.size(); i <= b; ++i) {
            if (s[i % s.size()] == 'B') result += 1;
        }

        ll minus = 0;
        if (a > 0) {
            int q = a / s.size();
            minus += q * set_amount;
            for (int i = q * s.size(); i <= a; ++i) {
                if (s[i % s.size()] == 'B') minus += 1;
            }
        }
        result -= minus;
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}
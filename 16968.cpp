#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_value(char c, int cnt) {
    ll result;
    if (c == 'd') {
        result = 10;
        for (int i = 2; i <= cnt; ++i) {
            result *= 9;
        }
    } else {
        result = 26;
        for (int i = 2; i <= cnt; ++i) {
            result *= 25;
        }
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

    string s;
    cin >> s;

    ll result = 1;
    char prev = s[0];
    int cnt = 1;
    for (int i = 1; i < s.size(); ++i) {
        if (prev == s[i]) {
            cnt += 1;
        } else {
            result *= get_value(prev, cnt);
            prev = s[i];
            cnt = 1;
        }
    }
    result *= get_value(prev, cnt);
    cout << result << "\n";

    return 0;
}
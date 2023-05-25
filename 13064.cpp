#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_not_one2nine(char c) {
    return c <= '0' || c > '9';
}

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
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;

        if (s.size() != 8) continue;
        if (s[0] != s[1] || is_not_one2nine(s[0])) continue;
        if (is_not_one2nine(s[2]) || is_not_one2nine(s[3])) continue;
        if (!isupper(s[4])) continue;
        if (is_not_one2nine(s[5]) || is_not_one2nine(s[6]) || is_not_one2nine(s[7])) continue;
        cout << s << "\n";
    }

    return 0;
}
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
    string s;
    cin >> s;

    for (int i = 0; i < s.size() / 2; ++i) {
        if (s[i] == '?' && s[n - i - 1] == '?') {
            s[i] = 'a';
            s[n - i - 1] = 'a';
        } else if (s[i] == '?') {
            s[i] = s[n - i - 1];
        } else if (s[n - i - 1] == '?') {
            s[n - i - 1] = s[i];
        }
    }

    if (s[s.size() / 2] == '?') {
        s[s.size() / 2] = 'a';
    }

    cout << s << "\n";

    return 0;
}
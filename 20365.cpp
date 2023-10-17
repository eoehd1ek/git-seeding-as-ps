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
    int first = 1;
    if (s[0] == 'R') first += 1;
    for (int i = 1; i < n; ++i) {
        if (s[i] == s[i - 1]) continue;
        if (s[i] == 'R') first += 1;
    }
    int second = 1;
    if (s[0] == 'B') second += 1;
    for (int i = 1; i < n; ++i) {
        if (s[i] == s[i - 1]) continue;
        if (s[i] == 'B') second += 1;
    }
    int result = min(first, second);
    cout << result << "\n";

    return 0;
}
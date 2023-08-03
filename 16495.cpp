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
    reverse(s.begin(), s.end());
    ll result = 0;
    ll mul = 1;
    for (int i = 0; i < s.size(); ++i) {
        result += mul * (s[i] - 'A' + 1);
        mul *= 26;
    }
    cout << result << "\n";

    return 0;
}
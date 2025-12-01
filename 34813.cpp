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

    map<char, string> mp;
    mp['F'] = "Foundation";
    mp['C'] = "Claves";
    mp['V'] = "Veritas";
    mp['E'] = "Exploration";

    string s;
    cin >> s;

    string result = mp[s[0]];
    cout << result << "\n";

    return 0;
}

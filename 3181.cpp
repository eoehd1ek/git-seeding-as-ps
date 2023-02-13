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
    string result;
    map<string, bool> m;
    m["i"] = true;
    m["pa"] = true;
    m["te"] = true;
    m["ni"] = true;
    m["niti"] = true;
    m["a"] = true;
    m["ali"] = true;
    m["nego"] = true;
    m["no"] = true;
    m["ili"] = true;

    cin >> s;
    result += toupper(s[0]);
    while (cin >> s) {
        if (m[s]) continue;
        result += toupper(s[0]);
    }
    cout << result << "\n";

    return 0;
}
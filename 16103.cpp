#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string switcheroo(const string& s) {
    return s.substr(0, s.size() / 4) + s.substr(s.size() - s.size() / 4) + s.substr(s.size() / 4, s.size() / 2);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll n, k;
    cin >> n >> k;
    k %= 3;
    string s;
    cin >> s;
    for (int i = 0; i < k; ++i) {
        s = switcheroo(s);
    }
    cout << s << "\n";

    return 0;
}
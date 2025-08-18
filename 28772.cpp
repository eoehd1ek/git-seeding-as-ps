#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_hashtag(const string& s) {
    if (s.size() < 2) return false;
    if (s.front() != '#') return false;

    for (int i = 1; i < s.size(); ++i) {
        if (s[i] == '#') return false;
    }
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    map<string, int> mp;
    string s;
    while (cin >> s) {
        if (!is_hashtag(s)) continue;
        mp[s] += 1;
    }

    cout << mp.size() << "\n";
    for (const auto& it : mp) {
        cout << it.first << " " << it.second << "\n";
    }

    return 0;
}

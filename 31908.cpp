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
    map<string, vector<string>> mp;
    for (int i = 0; i < n; ++i) {
        string a, b;
        cin >> a >> b;
        if (b == "-") continue;
        mp[b].push_back(a);
    }

    vector<string> result;
    for (const auto& it : mp) {
        if (it.second.size() != 2) continue;
        result.push_back(it.second[0] + " " + it.second[1]);
    }

    cout << result.size() << "\n";
    for (const string& s : result) {
        cout << s << "\n";
    }

    return 0;
}
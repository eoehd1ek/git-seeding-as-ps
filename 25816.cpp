#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int lcm(int a, int b) {
    return a / gcd(a, b) * b;
}

int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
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
    map<string, vector<int>> mp;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        mp[s].push_back(i + 1);
    }

    int max_len = 1;
    for (const auto& it : mp) {
        max_len = lcm(max_len, (int)it.second.size());
    }

    vector<pair<int, string>> result;
    for (const auto& it : mp) {
        int mul = max_len / it.second.size();
        int score = accumulate(it.second.begin(), it.second.end(), 0) * mul;
        result.push_back({score, it.first});
    }

    sort(result.begin(), result.end());
    for (const pair<int, string>& p : result) {
        cout << p.second << "\n";
    }

    return 0;
}

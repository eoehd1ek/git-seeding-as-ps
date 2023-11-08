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

    int n, p;
    cin >> n >> p;
    int w, l, g;
    cin >> w >> l >> g;
    map<string, int> mp;
    for (int i = 0; i < p; ++i) {
        string name, result;
        cin >> name >> result;
        if (result == "W") {
            mp[name] = 1;
        }
    }

    int score = 0;
    string result = "I AM IRONMAN!!";
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        if (mp[s] == 1) {
            score += w;
        } else {
            score -= l;
            score = max(0, score);
        }
        if (score >= g) {
            result = "I AM NOT IRONMAN!!";
            break;
        }
    }
    cout << result << "\n";

    return 0;
}

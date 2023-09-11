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

    map<string, double> mp;
    mp["A+"] = 4.5;
    mp["A"] = 4;
    mp["B+"] = 3.5;
    mp["B"] = 3;
    mp["C+"] = 2.5;
    mp["C"] = 2;
    mp["D+"] = 1.5;
    mp["D"] = 1;
    mp["F"] = 0;

    string s;
    cin >> s;
    int cnt = 0;
    double sum = 0;
    for (int i = 0; i < s.size(); ++i) {
        string sub;
        if (i + 1 < s.size() && s[i + 1] == '+') {
            sub = s.substr(i, 2);
            i += 1;
        } else {
            sub = s.substr(i, 1);
        }
        cnt += 1;
        sum += mp[sub];
    }

    double result = sum / cnt;
    cout.precision(6);
    cout << fixed;
    cout << result << "\n";

    return 0;
}
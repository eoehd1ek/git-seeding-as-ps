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
    int year = stoi(s.substr(0, 2));
    if (s[6] == '-') {
        if (year < 20) {
            cout << 20;
        } else {
            cout << 19;
        }
    } else {
        if (year < 20) {
            cout << 19;
        } else {
            cout << 18;
        }
    }
    cout << s.substr(0, 6) << s.substr(7) << "\n";

    return 0;
}
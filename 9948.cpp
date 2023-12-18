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

    map<string, int> mp;

    mp["January"] = 1;
    mp["February"] = 2;
    mp["March"] = 3;
    mp["April"] = 4;
    mp["May"] = 5;
    mp["June"] = 6;

    mp["July"] = 7;
    mp["August"] = 8;
    mp["September"] = 9;
    mp["October"] = 10;
    mp["November"] = 11;
    mp["December"] = 12;

    int d;
    string m;
    while (true) {
        cin >> d >> m;
        if (d == 0 && m == "#") break;

        string result = "No";
        int month = mp[m];
        if (month > 8) {
            result = "No";
        } else if (month == 8) {
            if (d < 4) {
                result = "Yes";
            } else if (d == 4) {
                result = "Happy birthday";
            } else {
                result = "No";
            }
        } else if (month == 2 && d == 29) {
            result = "Unlucky";
        } else if (month < 8) {
            result = "Yes";
        }
        cout << result << "\n";
    }

    return 0;
}
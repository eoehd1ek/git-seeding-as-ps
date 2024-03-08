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
    mp["1"] = 1;
    mp["12"] = 2;
    mp["123"] = 3;
    mp["1234"] = 4;
    mp["12345"] = 5;
    mp["123456"] = 6;
    mp["1234567"] = 7;
    mp["12345678"] = 8;
    mp["123456789"] = 9;
    mp["12345678910"] = 10;
    mp["1234567891011"] = 11;
    mp["123456789101112"] = 12;
    mp["12345678910111213"] = 13;
    mp["1234567891011121314"] = 14;

    string s;
    cin >> s;

    int result = mp[s];
    if (result == 0) result = -1;
    cout << result << "\n";

    return 0;
}
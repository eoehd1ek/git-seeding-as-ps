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

    string result;
    for (char c : s) {
        if (c == 'B') {
            result += "v";
        } else if (c == 'E') {
            result += "ye";
        } else if (c == 'H') {
            result += "n";
        } else if (c == 'P') {
            result += "r";
        } else if (c == 'C') {
            result += "s";
        } else if (c == 'Y') {
            result += "u";
        } else if (c == 'X') {
            result += "h";
        } else {
            result += tolower(c);
        }
    }

    cout << result << "\n";

    return 0;
}
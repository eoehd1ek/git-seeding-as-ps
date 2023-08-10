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
    if (s.find("A") != s.npos) {
        for (char c : s) {
            if (c == 'B' || c == 'C' || c == 'D' || c == 'F') {
                result += 'A';
            } else {
                result += c;
            }
        }
    } else if (s.find("B") != s.npos) {
        for (char c : s) {
            if (c == 'C' || c == 'D' || c == 'F') {
                result += 'B';
            } else {
                result += c;
            }
        }
    } else if (s.find("C") != s.npos) {
        for (char c : s) {
            if (c == 'D' || c == 'F') {
                result += 'C';
            } else {
                result += c;
            }
        }
    } else {
        for (char c : s) {
            result += 'A';
        }
    }
    cout << result << "\n";

    return 0;
}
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

    int current_tc = 1;
    while (true) {
        string s;
        cin >> s;
        if (s == "0") break;
        string result = "VALID";
        if (s.front() != '1') result = "NOT";
        if (s.back() != '2') result = "NOT";
        for (int i = 0; i < s.size() - 1; ++i) {
            char c = s[i];
            char next = s[i + 1];
            if (c == '1') {
                if (next == '4' || next == '5') continue;
                result = "NOT";
                break;
            } else if (c == '2') {
                result = "NOT";
                break;
            } else if (c == '3') {
                if (next == '4' || next == '5') continue;
                result = "NOT";
                break;
            } else if (c == '4') {
                if (next == '2' || next == '3') continue;
                result = "NOT";
                break;
            } else if (c == '5') {
                if (next == '8') continue;
                result = "NOT";
                break;
            } else if (c == '6') {
                if (next == '2' || next == '3') continue;
                result = "NOT";
                break;
            } else if (c == '7') {
                if (next == '8') continue;
                result = "NOT";
                break;
            } else if (c == '8') {
                if (next == '6' || next == '7') continue;
                result = "NOT";
                break;
            }
        }
        cout << current_tc << ". " << result << "\n";
        current_tc += 1;
    }

    return 0;
}
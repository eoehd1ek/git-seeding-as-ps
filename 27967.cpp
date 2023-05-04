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
    string s;
    cin >> s;

    int open_count = 0;
    int close_count = 0;
    int g_count = 0;
    for (char c : s) {
        if (c == '(') {
            open_count += 1;
        } else if (c == ')') {
            close_count += 1;
        } else if (c == 'G') {
            g_count += 1;
        }
    }

    int need_open_count = min((n / 2) - open_count, g_count);
    string result;
    for (char c : s) {
        if (c == '(' || c == ')') {
            result += c;
        } else {
            if (need_open_count > 0) {
                result += "(";
                need_open_count -= 1;
            } else {
                result += ")";
            }
        }
    }
    cout << result << "\n";

    return 0;
}
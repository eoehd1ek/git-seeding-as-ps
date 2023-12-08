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

    string result;
    bool is_terminal = false;
    string s;
    while (getline(cin, s)) {
        for (char c : s) {
            if (c == '.' || c == '!' || c == '?') {
                result += c;
                is_terminal = true;
            } else if ((c == ' ' || c == '(' || c == ')')) {
                result += c;
            } else if (is_terminal) {
                result += toupper(c);
                is_terminal = false;

            } else {
                result += tolower(c);
                is_terminal = false;
            }
        }
        cout << result << "\n";
        result.clear();
    }

    return 0;
}
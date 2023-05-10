#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_spe(char c) {
    return c == '!' || c == '@' || c == '#' || c == '$' || c == '%' || c == '^' || c == '&' || c == '*' || c == '(' || c == ')' || c == '-' || c == '+';
}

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

    bool is_not_in_digit = true;
    bool is_not_in_lower = true;
    bool is_not_in_upper = true;
    bool is_not_in_spe = true;

    for (char c : s) {
        if (isdigit(c)) {
            is_not_in_digit = false;
        } else if (islower(c)) {
            is_not_in_lower = false;
        } else if (isupper(c)) {
            is_not_in_upper = false;
        } else if (is_spe(c)) {
            is_not_in_spe = false;
        }
    }

    int essential_count = is_not_in_digit + is_not_in_lower + is_not_in_upper + is_not_in_spe;
    int result = max((int)(6 - s.size()), essential_count);
    cout << result << "\n";

    return 0;
}
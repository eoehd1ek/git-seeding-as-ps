#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_number(char c) {
    if (isdigit(c)) {
        return c - '0';
    }
    return c - 'A' + 10;
}

int get_int(const string& s, int base) {
    int result = 0;

    int mul = 1;
    for (int i = s.size() - 1; i >= 0; --i) {
        if (get_number(s[i]) >= base) return -1;
        result += get_number(s[i]) * mul;
        mul *= base;
    }
    return result;
}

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

    string first;
    string second;
    string end;

    int i;
    for (i = 0; i < s.size(); ++i) {
        if (s[i] == '+') break;
        first += s[i];
    }

    for (i = i + 1; i < s.size(); ++i) {
        if (s[i] == '=') break;
        second += s[i];
    }

    for (i = i + 1; i < s.size(); ++i) {
        end += s[i];
    }

    int result = 0;
    for (int i = 2; i <= 36; ++i) {
        int a = get_int(first, i);
        int b = get_int(second, i);
        int equal = get_int(end, i);
        if (a + b == equal) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
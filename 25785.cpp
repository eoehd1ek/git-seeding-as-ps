#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

inline bool is_vowel(char c) {
    if (c == 'a' || c == 'i' || c == 'u' || c == 'e' || c == 'o') {
        return true;
    }
    return false;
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

    bool is_stable = true;
    for (int i = 1; i < s.size(); ++i) {
        if (is_vowel(s[i - 1]) == is_vowel(s[i])) {
            is_stable = false;
        }
    }
    cout << is_stable << "\n";

    return 0;
}
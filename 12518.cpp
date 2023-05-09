#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_vowel(char c) {
    return c == 'a' || c == 'i' || c == 'u' || c == 'e' || c == 'o';
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        string s;
        cin >> s;

        cout << "Case #" << current_tc << ": " << s << " is ruled by ";
        char c = tolower(s.back());
        if (is_vowel(c)) {
            cout << "a queen.";
        } else if (c == 'y') {
            cout << "nobody.";
        } else {
            cout << "a king.";
        }
        cout << "\n";
    }

    return 0;
}
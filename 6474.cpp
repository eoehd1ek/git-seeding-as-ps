#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_pal(const string& s) {
    for (int i = 0; i < s.size() / 2; ++i) {
        if (s[i] != s[s.size() - 1 - i]) {
            return false;
        }
    }
    return true;
}

vector<char> m(129);

bool is_mirror(const string& s) {
    for (int i = 0; i <= s.size() / 2; ++i) {
        if (m[s[i]] != s[s.size() - 1 - i]) {
            return false;
        }
    }
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    m['A'] = 'A';
    m['E'] = '3';
    m['H'] = 'H';
    m['I'] = 'I';
    m['J'] = 'L';
    m['L'] = 'J';
    m['M'] = 'M';
    m['O'] = 'O';
    m['S'] = '2';
    m['T'] = 'T';
    m['U'] = 'U';
    m['V'] = 'V';
    m['W'] = 'W';
    m['X'] = 'X';
    m['Y'] = 'Y';
    m['Z'] = '5';
    m['1'] = '1';
    m['2'] = 'S';
    m['3'] = 'E';
    m['5'] = 'Z';
    m['8'] = '8';

    string s;
    while (cin >> s) {
        bool is_palindrome = is_pal(s);
        bool is_mirror_string = is_mirror(s);

        cout << s << " -- ";
        if (!is_palindrome && !is_mirror_string) {
            cout << "is not a palindrome.";
        } else if (is_palindrome && is_mirror_string) {
            cout << "is a mirrored palindrome.";
        } else if (is_palindrome) {
            cout << "is a palindrome.";
        } else if (is_mirror_string) {
            cout << "is a mirrored string.";
        }
        cout << "\n\n";
    }

    return 0;
}
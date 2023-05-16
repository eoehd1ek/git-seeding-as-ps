#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_consonant(char c) {
    return c != 'a' && c != 'i' && c != 'u' && c != 'e' && c != 'o' && c != 'y';
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        string s;
        cin >> s;
        if (s == "quit!") break;

        if (s.size() >= 4) {
            if (s[s.size() - 2] == 'o' && s[s.size() - 1] == 'r' && is_consonant(s[s.size() - 3])) {
                s.insert(s.end() - 1, 'u');
            }
        }
        cout << s << "\n";
    }

    return 0;
}
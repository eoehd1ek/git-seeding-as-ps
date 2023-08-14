#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_vowel(char c) {
    return c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;

    string s;
    cin >> s;
    string result;
    int current = 0;
    for (int i = s.size() - 1; i >= 0; --i) {
        if (current == 0) {
            if (!is_vowel(s[i])) {
                current += 1;
                result.push_back(s[i]);
            }
        } else if (current == 1 || current == 2) {
            if (s[i] == 'A') {
                current += 1;
                result.push_back(s[i]);
            }
        } else if (current >= 3 && result.size() < m) {
            result.push_back(s[i]);
        }
    }
    reverse(result.begin(), result.end());
    if (result.size() == m) {
        cout << "YES"
             << "\n";
        cout << result << "\n";
    } else {
        cout << "NO"
             << "\n";
    }

    return 0;
}
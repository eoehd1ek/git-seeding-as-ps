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

    string s;
    getline(cin, s);
    string result;
    for (int i = 0; i < 26; ++i) {
        string current;
        for (char c : s) {
            if (!isalpha(c) || !isupper(c)) {
                current += c;
            } else {
                current += char(((c - 'A' - i + 26) % 26) + 'A');
            }
        }

        if (current.find("CHIPMUNKS") != current.npos && current.find("LIVE") != current.npos) {
            result = current;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
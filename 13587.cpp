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
    cin >> s;
    const string vowels = "aeiou";
    string vowel;
    for (char c : s) {
        if (vowels.find(c) != vowels.npos) {
            vowel += c;
        }
    }

    string result = "S";
    for (int i = 0; i < vowel.size() / 2; i++) {
        if (vowel[i] != vowel[vowel.size() - 1 - i]) {
            result = "N";
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
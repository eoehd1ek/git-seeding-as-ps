#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_vowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string a, b;
    cin >> a >> b;

    string front;
    for (int i = 1; i < a.size(); ++i) {
        if (is_vowel(a[i - 1]) && !is_vowel(a[i])) {
            front = a.substr(0, i);
            break;
        }
    }

    string back;
    for (int i = 1; i < b.size(); ++i) {
        if (is_vowel(b[i - 1]) && !is_vowel(b[i])) {
            back = b.substr(0, i);
            break;
        }
    }

    if (front.empty() || back.empty()) {
        cout << "no such exercise\n";
        return 0;
    }
    cout << front << back << "\n";

    return 0;
}

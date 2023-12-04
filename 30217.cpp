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
    int first_start = a.size();
    for (int i = 1; i < a.size(); ++i) {
        if (is_vowel(a[i])) {
            first_start = i;
            break;
        }
    }

    int second_end = -1;
    for (int i = b.size() - 2; i >= 0; --i) {
        if (is_vowel(b[i])) {
            second_end = i;
            break;
        }
    }

    string result;
    if (second_end != -1) {
        result = a.substr(0, first_start) + b.substr(second_end);
    } else if (first_start != a.size()) {
        result = a.substr(0, first_start + 1) + b;
    } else {
        result = a + "o" + b;
    }
    cout << result << "\n";

    return 0;
}
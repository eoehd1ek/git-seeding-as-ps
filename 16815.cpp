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
    int start_index = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == '*') {
            start_index = i;
            break;
        }
    }

    // 왼쪽으로
    int open = 0;
    for (int i = start_index - 1; i >= 0; --i) {
        if (s[i] == '(') {
            open += 1;
        } else {
            open -= 1;
        }
    }
    int close = 0;
    for (int i = start_index + 1; i < s.size(); ++i) {
        if (s[i] == '(') {
            close -= 1;
        } else {
            close += 1;
        }
    }

    int result = min(open, close);
    cout << result << "\n";

    return 0;
}
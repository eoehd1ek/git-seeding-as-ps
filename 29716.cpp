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

    int j, n;
    cin >> j >> n;
    cin.ignore();

    int result = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        getline(cin, s);
        int score = 0;
        for (char c : s) {
            if (isupper(c)) {
                score += 4;
            } else if (islower(c) || isdigit(c)) {
                score += 2;
            } else if (c == ' ') {
                score += 1;
            }
        }
        if (score <= j) {
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}
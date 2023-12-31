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
    int result = -1;
    for (int num = 0; num <= 10; ++num) {
        if (s.back() != '?' && num == 10) continue;

        int sum = 0;
        for (int i = 0; i < s.size(); ++i) {
            if (isdigit(s[i])) {
                sum += (10 - i) * (s[i] - '0');
            } else {
                if (s[i] == '?') {
                    sum += (10 - i) * num;
                } else if (s[i] == 'X') {
                    sum += (10 - i) * 10;
                }
            }
        }
        if (sum % 11 == 0) {
            result = num;
        }
    }
    if (result == 10) {
        cout << "X\n";
    } else {
        cout << result << "\n";
    }

    return 0;
}
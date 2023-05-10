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
    bool is_left = true;
    int left_count = 0;
    int right_count = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == ')') {
            is_left = false;
        }
        if (s[i] == '@') {
            if (is_left) {
                left_count += 1;
            } else {
                right_count += 1;
            }
        }
    }
    cout << left_count << " " << right_count << "\n";

    return 0;
}
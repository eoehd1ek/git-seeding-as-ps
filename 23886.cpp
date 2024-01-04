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
    int prev = s[1] - s[0];
    bool is_able = (s[0] != s[1] && s[0] < s[1] && s[s.size() - 2] > s[s.size() - 1]);
    for (int i = 2; i < s.size(); ++i) {
        int current = s[i] - s[i - 1];
        if (current == 0) {
            is_able = false;
            break;
        }
        if (prev < 0 == current < 0) {
            if (prev != current) {
                is_able = false;
                break;
            }
        } else {
            prev = current;
        }
    }

    if (is_able) {
        cout << "ALPSOO\n";
    } else {
        cout << "NON ALPSOO\n";
    }

    return 0;
}
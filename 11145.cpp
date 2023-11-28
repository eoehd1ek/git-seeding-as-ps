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

    int tc;
    cin >> tc;
    cin.ignore();
    while (tc-- > 0) {
        string s;
        getline(cin, s);

        string x;
        int i;
        for (i = 0; i < s.size(); ++i) {
            if (s[i] != ' ') break;
        }

        bool is_able = true;
        bool is_second_space = false;
        for (; i < s.size(); ++i) {
            if (isdigit(s[i])) {
                if (is_second_space) {
                    is_able = false;
                    break;
                } else {
                    x += s[i];
                }
            } else if (s[i] == ' ') {
                is_second_space = true;
            } else {
                is_able = false;
                break;
            }
        }

        if (!is_able || x.empty()) {
            cout << "invalid input"
                 << "\n";
        } else {
            int i;
            for (i = 0; i < x.size() - 1; ++i) {
                if (x[i] != '0') break;
            }
            for (; i < x.size(); ++i) {
                cout << x[i];
            }
            cout << "\n";
        }
    }

    return 0;
}
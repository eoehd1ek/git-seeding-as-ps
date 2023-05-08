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
    while (tc-- > 0) {
        string s;
        cin >> s;
        int result = s.size() + 1;
        for (int i = 0; i < s.size(); ++i) {
            bool is_lower = false;
            bool is_upper = false;
            bool is_alpha = false;
            for (int j = i; j < s.size(); ++j) {
                char c = s[j];
                if (islower(c)) {
                    is_lower = true;
                } else if (isupper(c)) {
                    is_upper = true;
                } else if (isdigit(c)) {
                    is_alpha = true;
                }

                if (is_lower && is_upper && is_alpha && j - i + 1 >= 6) {
                    result = min(result, j - i + 1);
                }
            }
        }

        if (result == s.size() + 1) {
            cout << 0;
        } else {
            cout << result;
        }
        cout << "\n";
    }

    return 0;
}
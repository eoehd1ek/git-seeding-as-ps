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

    while (true) {
        string s;
        cin >> s;
        if (s == "#") break;

        string result = "not possible";
        for (int i = 0; i < s.size(); ++i) {
            string sub = s.substr(0, i) + s.substr(i + 1);

            bool is_pal = true;
            for (int j = 0; j < sub.size() / 2; ++j) {
                if (sub[j] != sub[sub.size() - 1 - j]) {
                    is_pal = false;
                    break;
                }
            }

            if (is_pal) {
                result = sub;
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
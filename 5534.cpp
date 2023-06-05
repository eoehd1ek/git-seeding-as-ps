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

    int n;
    cin >> n;
    string s;
    cin >> s;
    int result = 0;
    for (int i = 0; i < n; ++i) {
        string x;
        cin >> x;

        bool is_able = false;
        for (int j = 0; j < x.size(); ++j) {
            if (x[j] != s[0]) continue;

            for (int k = 1; k < x.size(); ++k) {
                int index = 1;
                for (int l = j + k; l < x.size(); l += k) {
                    if (index == s.size()) {
                        is_able = true;
                        break;
                    }
                    if (x[l] != s[index]) break;
                    index += 1;
                }
                if (index == s.size()) {
                    is_able = true;
                    break;
                }
            }
        }
        result += is_able;
    }
    cout << result << "\n";

    return 0;
}
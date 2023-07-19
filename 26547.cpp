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
        vector<vector<char>> result(s.size(), vector<char>(s.size(), ' '));
        for (int i = 0; i < s.size(); ++i) {
            result[0][i] = s[i];
            result[i][0] = s[i];
            result[s.size() - 1][s.size() - 1 - i] = s[i];
            result[i][s.size() - 1] = s[s.size() - 1 - i];
        }

        for (int i = 0; i < s.size(); ++i) {
            for (int j = 0; j < s.size(); ++j) {
                cout << result[i][j];
            }
            cout << "\n";
        }
    }

    return 0;
}
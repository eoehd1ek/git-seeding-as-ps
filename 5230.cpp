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
        int n;
        string s;
        cin >> n >> s;
        s.insert(s.begin(), '*');

        string result;
        for (int i = 0; i < n; ++i) {
            string code;
            cin >> code;

            int index = 1;
            for (char c : code) {
                if (c == '0') {
                    // left
                    index = index * 2;
                } else {
                    // right
                    index = index * 2 + 1;
                }

                if (s[index] != '*') {
                    result += s[index];
                    index = 1;
                }
            }
            result += " ";
        }
        cout << result << "\n";
    }

    return 0;
}
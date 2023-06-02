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

    int n, m;
    cin >> n >> m;
    string s;
    cin >> s;

    for (int i = 0; i < m; ++i) {
        string x;
        cin >> x;

        int index = 0;
        for (char c : x) {
            if (index == s.size()) break;
            if (c == s[index]) {
                index += 1;
            }
        }

        if (index == s.size()) {
            cout << "true";
        } else {
            cout << "false";
        }
        cout << "\n";
    }

    return 0;
}
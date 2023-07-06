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

        int sum = 0;
        for (char c : s) {
            if (c == ' ') continue;
            sum += c - 'A' + 1;
        }

        if (sum == 100) {
            cout << "PERFECT LIFE";
        } else {
            cout << sum;
        }
        cout << "\n";
    }

    return 0;
}
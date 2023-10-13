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

    string x;
    while (cin >> x) {
        for (int i = 0; i < s.size(); ++i) {
            int a = s[i] - '0';
            int b = x[i] - '0';
            a = (a + b) % 10;
            s[i] = a + '0';
        }
    }
    cout << s << "\n";

    return 0;
}
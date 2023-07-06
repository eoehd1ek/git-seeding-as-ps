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

        string a, b;
        if (s.size() == 1) {
            a = s;
            b = s;
        } else {
            if (s.size() % 2 == 1) {
                s += s;
            }
            for (int i = 0; i < s.size(); i += 2) {
                a += s[i];
            }
            for (int i = 1; i < s.size(); i += 2) {
                b += s[i];
            }
        }
        cout << a << "\n"
             << b << "\n";
    }
    
    return 0;
}
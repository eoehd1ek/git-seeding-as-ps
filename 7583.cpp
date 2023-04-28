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
        getline(cin, s);
        if (s == "#") break;

        stringstream ss(s);
        string token;
        while (getline(ss, token, ' ')) {
            if (token.size() > 3) {
                reverse(token.begin() + 1, token.end() - 1);
            }
            cout << token << " ";
        }
        cout << "\n";
    }

    return 0;
}
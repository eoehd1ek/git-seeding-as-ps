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
        if (s == "*") break;

        stringstream ss(s);
        string token;
        getline(ss, token, ' ');
        char c = tolower(token[0]);
        bool is_tautogram = true;
        while (getline(ss, token, ' ')) {
            if (c != tolower(token[0])) {
                is_tautogram = false;
                break;
            }
        }

        if (is_tautogram) {
            cout << "Y";
        } else {
            cout << "N";
        }
        cout << "\n";
    }

    return 0;
}
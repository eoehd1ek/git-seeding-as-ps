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

        stringstream ss(s);
        string token;
        while (getline(ss, token, ' ')) {
            if (token.size() == 4) {
                cout << "****";
            } else {
                cout << token;
            }
            cout << " ";
        }
        cout << "\n\n";
    }

    return 0;
}
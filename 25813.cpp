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

    int u_index = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == 'U') {
            u_index = i;
            break;
        }
    }

    int f_index = 0;
    for (int i = s.size() - 1; i >= 0; --i) {
        if (s[i] == 'F') {
            f_index = i;
            break;
        }
    }

    for (int i = 0; i < u_index; ++i) {
        cout << "-";
    }
    cout << "U";
    for (int i = u_index + 1; i < f_index; ++i) {
        cout << "C";
    }
    cout << "F";
    for (int i = f_index + 1; i < s.size(); ++i) {
        cout << "-";
    }
    cout << "\n";

    return 0;
}
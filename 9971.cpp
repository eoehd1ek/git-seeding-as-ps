#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string decode(const string& s) {
    string result;
    for (char c : s) {
        if (isalpha(c)) {
            result += (26 + c - 'A' - 5) % 26 + 'A';
        } else {
            result += c;
        }
    }
    return result;
}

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
        cin >> s;
        if (s == "ENDOFINPUT") break;

        while (true) {
            string s;
            cin >> s;
            if (s == "END") break;
            cout << decode(s) << " ";
        }
        cout << "\n";
    }

    return 0;
}
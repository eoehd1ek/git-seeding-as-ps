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
        int a, b, c;
        cin >> a >> b >> c;
        if (a == 0 && b == 0 && c == 0) break;

        cin.ignore();
        string s;
        getline(cin, s);
        int key = ((a + b + c) % 25) + 1;
        string result;
        for (char c : s) {
            if (isalpha(c)) {
                result += (c - 'a' - key + 26) % 26 + 'a';
            } else {
                result += c;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
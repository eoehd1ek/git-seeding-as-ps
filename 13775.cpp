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

    int n;
    cin >> n;
    cin.ignore();

    string s;
    getline(cin, s);

    string result;
    for (char c : s) {
        if (!isalpha(c)) {
            result += c;
        } else {
            result += ((c - 'a' - n + 26) % 26) + 'a';
            n += 1;
            if (n > 25) {
                n = 1;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
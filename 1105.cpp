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

    string a, b;
    cin >> a >> b;

    if (a == b) {
        int result = 0;
        for (char c : a) {
            result += c == '8';
        }
        cout << result << "\n";
        return 0;
    }

    if (a.size() != b.size()) {
        cout << "0\n";
        return 0;
    }

    int result = 0;
    for (int i = 0; i < a.size(); ++i) {
        if (a[i] != b[i]) break;
        if (a[i] == '8') result += 1;
    }
    cout << result << "\n";

    return 0;
}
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

    string s;
    cin >> s;

    bool is_repeat = false;
    if (s.substr(0, n / 2) == s.substr(n / 2)) {
        is_repeat = true;
    }
    if (is_repeat) {
        cout << "Yes";
    } else {
        cout << "No";
    }
    cout << "\n";

    return 0;
}
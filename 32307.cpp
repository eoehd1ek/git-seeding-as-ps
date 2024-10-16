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
    set<string> one;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        one.insert(s);
    }
    set<string> two;
    for (const string& i : one) {
        for (const string& j : one) {
            const string sum = i + j;
            two.insert(sum);
        }
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        string s;
        cin >> s;
        if (one.find(s) != one.end()) {
            cout << "1\n";
        } else if (two.find(s) != two.end()) {
            cout << "2\n";
        } else {
            cout << "0\n";
        }
    }

    return 0;
}
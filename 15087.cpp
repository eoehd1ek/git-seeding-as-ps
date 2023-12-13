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

    string a = s.substr(0, s.size() / 2);
    int sum = accumulate(a.begin(), a.end(), 0, [](int a, char b) { return a + b - 'A'; });
    string new_a;
    for (char c : a) {
        new_a += (c - 'A' + sum) % 26 + 'A';
    }

    string b = s.substr(s.size() / 2);
    sum = accumulate(b.begin(), b.end(), 0, [](int a, char b) { return a + b - 'A'; });
    string new_b;
    for (char c : b) {
        new_b += (c - 'A' + sum) % 26 + 'A';
    }

    string result;
    for (int i = 0; i < new_a.size(); ++i) {
        result += (new_a[i] - 'A' + new_b[i] - 'A') % 26 + 'A';
    }
    cout << result << "\n";

    return 0;
}
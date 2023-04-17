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

    string k, s;
    cin >> k;
    cin.ignore();
    getline(cin, s);

    string convert;
    for (char c : s) {
        if (isalpha(c)) {
            convert += c;
        }
    }

    string result;
    for (int i = 0; i < convert.size(); ++i) {
        int distance = k[i % k.size()] - 'A';
        char c = convert[i];
        result += (c - 'A' + distance) % 26 + 'A';
    }
    cout << result << "\n";

    return 0;
}
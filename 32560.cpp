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
    vector<int> x(129);
    vector<int> y(129);
    for (char c : a) {
        x[c] += 1;
    }
    for (char c : b) {
        y[c] += 1;
    }

    string result;
    for (int i = 'a'; i <= 'z'; ++i) {
        for (int j = 0; j < max(x[i], y[i]); ++j) {
            result += (char)i;
        }
    }
    cout << result << "\n";

    return 0;
}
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
    vector<double> first(n + 1);
    for (int i = 0; i < n + 1; ++i) {
        cin >> first[i];
    }
    vector<double> second(n);
    for (int i = 0; i < n; ++i) {
        cin >> second[i];
    }

    double result = 0;
    for (int i = 0; i < n; ++i) {
        result += ((first[i] + first[i + 1]) / 2) * second[i];
    }
    cout.precision(7);
    cout << fixed;
    cout << result << "\n";

    return 0;
}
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

    string first;
    string second;
    const int n = min(a.size(), b.size());
    for (int i = 0; i < n; ++i) {
        if (a[a.size() - 1 - i] > b[b.size() - 1 - i]) {
            first.insert(first.begin(), a[a.size() - 1 - i]);
        } else if (a[a.size() - 1 - i] < b[b.size() - 1 - i]) {
            second.insert(second.begin(), b[b.size() - 1 - i]);
        } else {
            first.insert(first.begin(), a[a.size() - 1 - i]);
            second.insert(second.begin(), b[b.size() - 1 - i]);
        }
    }
    first.insert(first.begin(), a.begin(), a.begin() + (a.size() - n));
    second.insert(second.begin(), b.begin(), b.begin() + (b.size() - n));

    if (first.empty()) {
        cout << "YODA";
    } else {
        cout << stoll(first);
    }
    cout << "\n";
    if (second.empty()) {
        cout << "YODA";
    } else {
        cout << stoll(second);
    }
    cout << "\n";

    return 0;
}
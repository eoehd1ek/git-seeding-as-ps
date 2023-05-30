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

    const int n = 10;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    vector<int> b(n);
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
    }

    int a_score = 0;
    int b_score = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] > b[i]) {
            a_score += 1;
        } else if (a[i] < b[i]) {
            b_score += 1;
        }
    }
    if (a_score > b_score) {
        cout << "A";
    } else if (a_score < b_score) {
        cout << "B";
    } else {
        cout << "D";
    }
    cout << "\n";

    return 0;
}
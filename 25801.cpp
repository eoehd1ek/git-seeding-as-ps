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

    vector<int> arr(129);
    string s;
    cin >> s;
    for (char c : s) {
        arr[c] += 1;
    }

    bool is_odd = false;
    bool is_even = false;
    for (int cnt : arr) {
        if (cnt == 0) continue;
        if (cnt % 2 == 0) {
            is_even = true;
        } else if (cnt % 2 == 1) {
            is_odd = true;
        }
    }

    if (is_odd && is_even) {
        cout << "0/1";
    } else if (is_odd) {
        cout << "1";
    } else if (is_even) {
        cout << "0";
    }
    cout << "\n";

    return 0;
}
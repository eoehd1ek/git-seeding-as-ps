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
    while (getline(cin, s)) {
        for (char c : s) {
            if (c == ' ') continue;
            arr[c] += 1;
        }
    }

    int high = *max_element(arr.begin(), arr.end());
    for (int i = high; i > 0; --i) {
        for (int j = 0; j < 129; ++j) {
            if (arr[j] <= 0) continue;
            if (arr[j] >= i) {
                cout << "#";
            } else {
                cout << " ";
            }
        }
        cout << "\n";
    }
    for (int j = 0; j < 129; ++j) {
        if (arr[j] <= 0) continue;
        cout << (char)j;
    }
    cout << "\n";

    return 0;
}
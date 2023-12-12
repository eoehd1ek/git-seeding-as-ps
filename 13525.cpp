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
    vector<int> arr(10);
    for (char c : s) {
        arr[c - '0'] += 1;
    }

    for (int i = 1; i < 10; ++i) {
        if (arr[i] == 0) {
            cout << i;
            return 0;
        }
    }

    int low = 0;
    for (int i = 1; i < 10; ++i) {
        if (arr[i] < arr[low] + (low == 0)) low = i;
    }

    if (low == 0) {
        cout << 1;
    }
    for (int i = 0; i < arr[low] + 1; ++i) {
        cout << low;
    }
    cout << "\n";

    return 0;
}
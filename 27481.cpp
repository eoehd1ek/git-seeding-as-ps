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
    vector<bool> arr(n);

    int events;
    cin >> events;

    string s;
    cin >> s;
    for (char c : s) {
        if (c == 'L') {
            for (int i = 0; i < n; ++i) {
                if (!arr[i]) {
                    arr[i] = true;
                    break;
                }
            }
        } else if (c == 'R') {
            for (int i = n - 1; i >= 0; --i) {
                if (!arr[i]) {
                    arr[i] = true;
                    break;
                }
            }
        } else {
            int index = c - '0';
            arr[index] = false;
        }
    }

    for (int i = 0; i < n; ++i) {
        cout << arr[i];
    }
    cout << "\n";

    return 0;
}
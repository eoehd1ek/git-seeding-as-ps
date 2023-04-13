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
    vector<int> arr(n);
    int top = 0;
    int bot = 0;
    int both = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        if (arr[i] == 1) {
            top += 1;
        } else if (arr[i] == 2) {
            bot += 1;
        } else {
            both += 1;
        }
    }

    int u, d;
    cin >> u >> d;
    if (top > u || bot > d) {
        cout << "NO"
             << "\n";
    } else {
        cout << "YES"
             << "\n";
        int top_cnt = u - top;
        for (int i = 0; i < n; ++i) {
            if (arr[i] == 1) {
                cout << "U";
            } else if (arr[i] == 2) {
                cout << "D";
            } else {
                if (top_cnt > 0) {
                    cout << "U";
                    top_cnt -= 1;
                } else {
                    cout << "D";
                }
            }
        }
        cout << "\n";
    }

    return 0;
}
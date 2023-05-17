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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string s;
        cin >> s;
        vector<int> arr(129);
        for (char c : s) {
            arr[c] += 1;
        }

        int m;
        cin >> m;
        for (int i = 0; i < m; ++i) {
            string f;
            cin >> f;

            vector<int> need(129);
            for (char c : f) {
                need[c] += 1;
            }

            bool is_able = true;
            for (int i = 0; i < 129; ++i) {
                if (arr[i] < need[i]) {
                    is_able = false;
                }
            }

            if (is_able) {
                cout << "YES";
            } else {
                cout << "NO";
            }
            cout << "\n";
        }
    }

    return 0;
}
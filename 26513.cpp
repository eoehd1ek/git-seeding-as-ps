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

    while (true) {
        int n, m;
        cin >> n >> m;
        if (!n && !m) break;
        vector<int> arr(m + 1);
        for (int i = 0; i < n; ++i) {
            int a;
            string s;
            cin >> a >> s;

            if (s == "SAFE") {
                arr[a] = 1;
            } else if (s == "BROKEN") {
                arr[a] = 2;
            }
        }

        int first;
        for (int i = m; i > 1; --i) {
            if (arr[i] == 1) break;
            first = i;
        }
        int second = 0;
        for (int i = 1; i < m; ++i) {
            if (arr[i] == 2) break;
            second = i;
        }
        cout << first << " " << second << "\n";
    }

    return 0;
}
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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        cout << "Customer " << current_tc << "\n";

        int n;
        cin >> n;
        cin.ignore();
        vector<string> arr(n + 1);
        for (int i = 1; i <= n; ++i) {
            string t;
            getline(cin, t);
            string k;
            for (char c : t) {
                if (c == ' ') continue;
                k += c;
            }
            arr[i] = k;
        }

        int m;
        cin >> m;
        for (int i = 1; i <= m; ++i) {
            int a, b, c;
            char d, e;
            cin >> a >> b >> c >> d >> e;
            string result = "correct";
            if (arr[a][b - 1] != d || arr[a][c - 1] != e) {
                result = "error";
            }
            cout << result << "\n";
        }
    }

    return 0;
}
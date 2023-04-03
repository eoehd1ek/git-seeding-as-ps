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
        int n, m;
        cin >> n >> m;
        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        vector<int> result(m);
        vector<bool> is_find(m);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (is_find[j]) continue;
                if (arr[i][j] == 'X') {
                    is_find[j] = true;
                } else if (arr[i][j] == 'H') {
                    result[j] += 3;
                } else if (arr[i][j] == 'S') {
                    result[j] += 1;
                }
            }
        }

        cout << "Data Set " << current_tc << ":"
             << "\n";
        for (int i = 0; i < m; ++i) {
            if (!is_find[i]) {
                cout << "N ";
            } else {
                cout << result[i] << " ";
            }
        }
        cout << "\n\n";
    }

    return 0;
}
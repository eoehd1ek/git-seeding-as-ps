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

    int n, m;
    cin >> n >> m;
    vector<vector<int>> arr(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    int q;
    cin >> q;
    while (q-- > 0) {
        vector<int> find(m);
        for (int i = 0; i < m; ++i) {
            cin >> find[i];
        }

        int result = 0;
        for (int i = 0; i < n; ++i) {
            bool is_able = true;
            for (int j = 0; j < m; ++j) {
                if (find[j] == -1) continue;
                if (arr[i][j] != find[j]) {
                    is_able = false;
                    break;
                }
            }
            result += is_able;
        }
        cout << result << "\n";
    }

    return 0;
}
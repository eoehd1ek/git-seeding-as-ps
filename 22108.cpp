#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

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
        int n;
        cin >> n;
        vector<vector<int>> arr(n + 2, vector<int>(n + 2));
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                cin >> arr[i][j];
            }
        }

        string result = "NO";
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                if (arr[i][j] == 0) {
                    result = "YES";
                }

                for (const pair<int, int>& p : xy) {
                    int next_i = i + p.first;
                    int next_j = j + p.second;
                    if (arr[i][j] == arr[next_i][next_j]) {
                        result = "YES";
                    }
                }
            }
        }
        cout << result << "\n";
    }

    return 0;
}
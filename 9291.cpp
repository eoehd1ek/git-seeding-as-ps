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

    const int n = 9;
    vector<vector<int>> arr(n, vector<int>(n));

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> arr[i][j];
            }
        }
        string result = "CORRECT";
        for (int i = 0; i < n; ++i) {
            vector<bool> visited(n + 1);
            for (int j = 0; j < n; ++j) {
                visited[arr[i][j]] = true;
            }
            int sum = accumulate(visited.begin(), visited.end(), 0);
            if (sum != 9) {
                result = "INCORRECT";
            }
        }
        for (int j = 0; j < n; ++j) {
            vector<bool> visited(n + 1);
            for (int i = 0; i < n; ++i) {
                visited[arr[i][j]] = true;
            }
            int sum = accumulate(visited.begin(), visited.end(), 0);
            if (sum != 9) {
                result = "INCORRECT";
            }
        }
        for (int i = 0; i < n; i += 3) {
            for (int j = 0; j < n; j += 3) {
                vector<bool> visited(n + 1);
                for (int x = i; x < i + 3; ++x) {
                    for (int y = j; y < j + 3; ++y) {
                        visited[arr[x][y]] = true;
                    }
                }
                int sum = accumulate(visited.begin(), visited.end(), 0);
                if (sum != 9) {
                    result = "INCORRECT";
                }
            }
        }
        cout << "Case " << current_tc << ": " << result << "\n";
    }

    return 0;
}

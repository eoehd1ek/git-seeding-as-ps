#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        vector<vector<bool>> visited(102, vector<bool>(102));
        vector<pair<int, int>> arr(n);
        for (int i = 0; i < n; ++i) {
            int x, y;
            cin >> x >> y;
            arr[i] = {x, y};
            visited[x][y] = true;
        }

        int result = 4 * n;
        for (int i = 0; i < n; ++i) {
            auto [x, y] = arr[i];

            for (const pair<int, int>& p : xy) {
                const int next_x = x + p.first;
                const int next_y = y + p.second;
                if (visited[next_x][next_y]) {
                    result -= 1;
                }
            }
        }
        cout << result << "\n";
    }

    return 0;
}
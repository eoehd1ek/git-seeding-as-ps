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
        map<string, int> mp;
        const int n = 9;
        int index = 1;
        vector<vector<int>> arr(n, vector<int>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                string s;
                cin >> s;
                if (mp.find(s) == mp.end()) {
                    mp[s] = index;
                    index += 1;
                }
                arr[i][j] = mp[s];
            }
        }

        string result = "all 3";
        // 가로 확인
        for (int i = 0; i < n; ++i) {
            vector<bool> visited(10);
            for (int j = 0; j < n; ++j) {
                visited[arr[i][j]] = true;
            }
            int sum = accumulate(visited.begin(), visited.end(), 0);
            if (sum != 9) {
                result = "not";
                break;
            }
        }

        // 세로 확인
        for (int j = 0; j < n; ++j) {
            vector<bool> visited(10);
            for (int i = 0; i < n; ++i) {
                visited[arr[i][j]] = true;
            }
            int sum = accumulate(visited.begin(), visited.end(), 0);
            if (sum != 9) {
                result = "not";
                break;
            }
        }

        // 3x3 확인
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j) {
                vector<bool> visited(10);
                for (int k = 0; k < 3; ++k) {
                    for (int l = 0; l < 3; ++l) {
                        visited[arr[i * 3 + k][j * 3 + l]] = true;
                    }
                }
                int sum = accumulate(visited.begin(), visited.end(), 0);
                if (sum != 9) {
                    result = "not";
                    break;
                }
            }
        }
        cout << result << "\n";
    }

    return 0;
}
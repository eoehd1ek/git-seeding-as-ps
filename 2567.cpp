#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy{{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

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
    vector<vector<int>> arr(130, vector<int>(130));
    for (int k = 0; k < n; ++k) {
        int a, b;
        cin >> a >> b;
        for (int i = a; i < a + 10; ++i) {
            for (int j = b; j < b + 10; ++j) {
                arr[i][j] = 1;
            }
        }
    }

    int result = 0;
    for (int i = 1; i < 120; ++i) {
        for (int j = 1; j < 120; ++j) {
            if (arr[i][j] != 1) continue;
            for (const pair<int, int>& p : xy) {
                int next_i = i + p.first;
                int next_j = j + p.second;
                if (arr[next_i][next_j] == 0) {
                    result++;
                }
            }
        }
    }
    cout << result << "\n";

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const string MOBIS = "MOBIS";
vector<pair<int, int>> xy = {
    {-1, -1}, {-1, 0}, {-1, 1}, {0, -1}, {0, 1}, {1, -1}, {1, 0}, {1, 1}};

int n;

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= n) return false;
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    vector<vector<char>> arr(n, vector<char>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (arr[i][j] != 'M') continue;

            for (const pair<int, int>& p : xy) {
                bool is_able = true;
                for (int k = 1; k < MOBIS.size(); ++k) {
                    int next_i = i + p.first * k;
                    int next_j = j + p.second * k;
                    if (!able(next_i, next_j)) {
                        is_able = false;
                        break;
                    }
                    if (arr[next_i][next_j] != MOBIS[k]) {
                        is_able = false;
                        break;
                    }
                }
                result += is_able;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
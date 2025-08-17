#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<vector<char>> arr;
map<char, pair<int, int>> mp;

bool is_out(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) {
        return true;
    }
    return false;
}

bool is_meat(int start_i, int start_j, char type) {
    const pair<int, int>& dir = mp[type];
    int next_i = start_i + dir.first;
    int next_j = start_j + dir.second;

    while (true) {
        if (is_out(next_i, next_j)) {
            return false;
        }

        if (arr[next_i][next_j] != '.') {
            return true;
        }

        next_i += dir.first;
        next_j += dir.second;
    }
    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    mp['^'] = {-1, 0};
    mp['v'] = {1, 0};
    mp['<'] = {0, -1};
    mp['>'] = {0, 1};

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        cin >> n >> m;
        arr = vector<vector<char>>(n, vector<char>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> arr[i][j];
            }
        }

        int result = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (arr[i][j] == '.') continue;

                char type = arr[i][j];
                if (is_meat(i, j, type)) continue;

                bool is_matched = false;
                for (char other_type : {'<', '>', '^', 'v'}) {
                    if (other_type == type) continue;

                    if (is_meat(i, j, other_type)) {
                        is_matched = true;
                        break;
                    }
                }

                if (!is_matched) {
                    result = -1;
                    break;
                }
                result += 1;
            }
            if (result == -1) break;
        }

        cout << "Case #" << cutc << ": ";
        if (result == -1) {
            cout << "IMPOSSIBLE" << "\n";
        } else {
            cout << result << "\n";
        }
    }

    return 0;
}

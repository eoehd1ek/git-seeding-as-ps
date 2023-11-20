#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m, k;
vector<pair<int, int>> xy{{-1, -1}, {-1, 0}, {-1, 1}, {0, -1}, {0, 1}, {1, -1}, {1, 0}, {1, 1}};

bool able(int i, int j) {
    if (i <= 0 || i > n || j <= 0 || j > n) return false;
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

    cin >> n >> m >> k;
    vector<vector<int>> add_fertilizer(n + 1, vector<int>(n + 1));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> add_fertilizer[i][j];
        }
    }

    vector<vector<vector<int>>> tree(n + 1, vector<vector<int>>(n + 1));
    for (int i = 0; i < m; ++i) {
        int x, y, z;
        cin >> x >> y >> z;
        tree[x][y].push_back(z);
    }

    vector<vector<int>> fertilizer(n + 1, vector<int>(n + 1, 5));
    while (k-- > 0) {
        vector<vector<vector<int>>> next_tree(n + 1, vector<vector<int>>(n + 1));
        vector<vector<int>> next_fertilizer(n + 1, vector<int>(n + 1));

        // 봄, 여름 - 나이먹기, 죽기
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                sort(tree[i][j].begin(), tree[i][j].end());
                for (int k : tree[i][j]) {
                    if (fertilizer[i][j] < k) {
                        next_fertilizer[i][j] += k / 2;
                    } else {
                        fertilizer[i][j] -= k;
                        next_tree[i][j].push_back(k + 1);
                    }
                }
                // 남은 양분 추가
                next_fertilizer[i][j] += fertilizer[i][j];
            }
        }
        // 가을 - 5배수 나무 번식
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                for (int k : next_tree[i][j]) {
                    if (k % 5 != 0) continue;
                    for (const pair<int, int>& p : xy) {
                        int next_i = i + p.first;
                        int next_j = j + p.second;
                        if (!able(next_i, next_j)) continue;
                        next_tree[next_i][next_j].push_back(1);
                    }
                }
            }
        }
        // 겨울 - add_feilizer 만큼 양분 증가
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                next_fertilizer[i][j] += add_fertilizer[i][j];
            }
        }
        tree = next_tree;
        fertilizer = next_fertilizer;
    }

    int result = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            result += tree[i][j].size();
        }
    }
    cout << result << "\n";

    return 0;
}

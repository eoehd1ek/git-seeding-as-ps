#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy{
    {-1, -1},
    {-1, 0},
    {-1, 1},
    {0, 1},
    {1, 1},
    {1, 0},
    {1, -1},
    {0, -1},
};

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
        int n, m;
        cin >> n >> m;

        bool is_reverse = m < 0;
        int loop_cnt = abs(m) / 45;
        vector<vector<int>> arr(n, vector<int>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> arr[i][j];
            }
        }

        for (int x = 1; x <= n / 2; ++x) {
            for (int y = 0; y < loop_cnt; ++y) {
                if (is_reverse) {
                    for (int z = 0; z < xy.size() - 1; ++z) {
                        int ai = n / 2 + xy[z].first * x;
                        int aj = n / 2 + xy[z].second * x;
                        int bi = n / 2 + xy[(z + 1) % xy.size()].first * x;
                        int bj = n / 2 + xy[(z + 1) % xy.size()].second * x;
                        swap(arr[ai][aj], arr[bi][bj]);
                    }
                } else {
                    for (int z = xy.size() - 1; z > 0; --z) {
                        int ai = n / 2 + xy[z].first * x;
                        int aj = n / 2 + xy[z].second * x;
                        int bi = n / 2 + xy[(xy.size() + z - 1) % xy.size()].first * x;
                        int bj = n / 2 + xy[(xy.size() + z - 1) % xy.size()].second * x;
                        swap(arr[ai][aj], arr[bi][bj]);
                    }
                }
            }
        }
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cout << arr[i][j] << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}

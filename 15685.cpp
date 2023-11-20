#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy{{1, 0}, {0, -1}, {-1, 0}, {0, 1}};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    // 드래곤 커브 만들기
    vector<vector<int>> curve;
    curve.push_back({0});
    curve.push_back({0, 1});
    curve.push_back({0, 1, 1, -1});
    curve.push_back({0, 1, 1, -1, 1, 1, -1, -1});
    curve.push_back({0, 1, 1, -1, 1, 1, -1, -1,
                     1, 1, 1, -1, -1, 1, -1, -1});
    for (int i = 5; i <= 10; ++i) {
        vector<int> temp = curve[i - 1];
        temp.push_back(1);
        for (int j = 0; j < curve[i - 1].size() - 1; ++j) {
            temp.push_back(-curve[i - 1][curve[i - 1].size() - j - 1]);
        }
        curve.push_back(temp);
    }

    int n;
    cin >> n;
    vector<vector<int>> arr(100 + 1, vector<int>(100 + 1));
    for (int line = 0; line < n; ++line) {
        int x, y, d, g;
        cin >> x >> y >> d >> g;

        arr[x][y] = true;
        for (int next_direction : curve[g]) {
            d = (4 + d + next_direction) % 4;
            x += xy[d].first;
            y += xy[d].second;
            arr[x][y] = true;
        }
    }

    int result = 0;
    for (int i = 0; i < 100; ++i) {
        for (int j = 0; j < 100; ++j) {
            if (arr[i][j] && arr[i + 1][j] && arr[i][j + 1] && arr[i + 1][j + 1]) {
                result += 1;
            }
        }
    }
    cout << result << "\n";

    return 0;
}

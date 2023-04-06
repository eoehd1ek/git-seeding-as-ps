#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int r, g, b;
};

int get_distance(const Node& a, const Node& b) {
    return (a.r - b.r) * (a.r - b.r) + (a.g - b.g) * (a.g - b.g) + (a.b - b.b) * (a.b - b.b);
}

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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n;
        cin >> n;
        vector<Node> arr(n + 1);
        for (int i = 1; i <= n; ++i) {
            cin >> arr[i].r >> arr[i].g >> arr[i].b;
        }

        int max_dis = 0;
        vector<pair<int, int>> result;
        for (int i = 1; i <= n; ++i) {
            for (int j = i + 1; j <= n; ++j) {
                int current_distance = get_distance(arr[i], arr[j]);
                if (max_dis == current_distance) {
                    result.push_back({i, j});
                } else if (max_dis < current_distance) {
                    max_dis = current_distance;
                    result = vector<pair<int, int>>{{i, j}};
                }
            }
        }
        cout << "Data Set " << current_tc << ":"
             << "\n";
        cout.precision(2);
        cout << fixed;
        for (const auto& p : result) {
            cout << p.first << " " << p.second << "\n";
        }
    }

    return 0;
}
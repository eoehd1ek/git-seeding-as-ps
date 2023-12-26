#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int i, j, k;
};

bool ccw(const pair<int, int>& a, const pair<int, int>& b, const pair<int, int>& c) {
    int op = a.first * b.second + b.first * c.second + c.first * a.second;
    op -= (a.second * b.first + b.second * c.first + c.second * a.first);
    return op == 0;
}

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
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    vector<Node> result;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            for (int k = j + 1; k < n; ++k) {
                if (ccw(arr[i], arr[j], arr[k])) {
                    result.push_back({i, j, k});
                }
            }
        }
    }
    cout << result.size() << "\n";
    for (const Node& node : result) {
        cout << node.i + 1 << " " << node.j + 1 << " " << node.k + 1 << "\n";
    }

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    ll cost, order;
    string name;

    bool operator<(const Node& o) const {
        if (cost != o.cost) {
            return cost < o.cost;
        }
        return order < o.order;
    }
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int n = 5;
    vector<vector<ll>> arr(n, vector<ll>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<vector<ll>> b(n, vector<ll>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> b[i][j];
        }
    }

    vector<Node> busys(5);
    for (int i = 0; i < n; ++i) {
        busys[i].cost = 0;
        busys[i].order = n - i - 1;
        if (i == 0) {
            busys[i].name = "Inseo";
        } else if (i == 1) {
            busys[i].name = "Junsuk";
        } else if (i == 2) {
            busys[i].name = "Jungwoo";
        } else if (i == 3) {
            busys[i].name = "Jinwoo";
        } else if (i == 4) {
            busys[i].name = "Youngki";
        }

        for (int j = 0; j < n; ++j) {
            for (int k = 0; k < n; ++k) {
                busys[i].cost += arr[i][j] * b[j][k];
            }
        }
    }
    sort(busys.begin(), busys.end());

    // for (int i = 0; i < n; ++i) {
    //     cout << busys[i].cost << "\n";
    // }
    string result = busys[0].name;
    cout << result << "\n";

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int cost;
    vector<int> need;

    bool operator<(const Node& o) const {
        return cost > o.cost;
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, m;
        cin >> n >> m;

        vector<Node> arr(n);
        for (int i = 0; i < n; ++i) {
            int k;
            cin >> k;
            arr[i].need.resize(k);
            for (int j = 0; j < k; ++j) {
                cin >> arr[i].need[j];
            }
            cin >> arr[i].cost;
        }
        sort(arr.begin(), arr.end());

        vector<int> stock(m + 1);
        for (int i = 1; i <= m; ++i) {
            cin >> stock[i];
        }

        int result = 0;
        for (int i = 0; i < n; ++i) {
            int able_amount = INF;
            for (int j : arr[i].need) {
                able_amount = min(able_amount, stock[j]);
            }
            result += able_amount * arr[i].cost;
            for (int j : arr[i].need) {
                stock[j] -= able_amount;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
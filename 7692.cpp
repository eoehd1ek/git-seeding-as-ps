#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int amount;
    vector<int> order;
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        int n, m;
        cin >> n >> m;
        if (n == 0 && m == 0) break;

        vector<Node> nodes(n);
        for (int i = 0; i < n; ++i) {
            cin >> nodes[i].amount;
            nodes[i].order.resize(m);
            for (int j = 0; j < m; ++j) {
                cin >> nodes[i].order[j];
            }
        }

        vector<bool> is_out(m + 1);
        int current_case = 0;
        while (current_case < m - 1) {
            vector<int> picks(m + 1);

            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < m; ++j) {
                    if (is_out[nodes[i].order[j]]) continue;
                    picks[nodes[i].order[j]] += nodes[i].amount;
                    break;
                }
            }

            int low = INF;
            for (int i = 1; i <= m; ++i) {
                if (is_out[i]) continue;
                low = min(low, picks[i]);
            }

            int out_number = 0;
            for (int i = m; i > 0; --i) {
                if (is_out[i] || picks[i] != low) continue;
                out_number = i;
                break;
            }
            is_out[out_number] = true;

            current_case += 1;
        }

        int result = 0;
        for (int i = 1; i <= m; ++i) {
            if (is_out[i]) continue;
            result = i;
            break;
        }
        cout << result << "\n";
    }

    return 0;
}
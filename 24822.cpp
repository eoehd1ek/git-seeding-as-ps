#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<int> people(n);
    for (int i = 0; i < n; ++i) {
        cin >> people[i];
    }

    vector<int> tree(m);
    for (int i = 0; i < m; ++i) {
        cin >> tree[i];
    }
    sort(tree.begin(), tree.end());

    vector<int> tree_visiter(m);
    for (int i : people) {
        const int r = lower_bound(tree.begin(), tree.end(), i) - tree.begin();
        int r_diff = INF;
        if (r < m) {
            r_diff = abs(i - tree[r]);
        }

        const int l = r - 1;
        int l_diff = INF;
        if (l >= 0) {
            l_diff = abs(i - tree[l]);
        }

        if (l_diff <= r_diff) {
            tree_visiter[l] += 1;
        } else {
            tree_visiter[r] += 1;
        }
        // cout << i << " " << index << "\n";
    }

    int result = 0;
    for (int i : tree_visiter) {
        if (i <= 1) continue;
        result += i - 1;
    }
    cout << result << "\n";

    return 0;
}
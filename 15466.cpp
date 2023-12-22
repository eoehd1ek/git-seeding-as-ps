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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, m;
        cin >> n >> m;
        set<int> first;
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            first.insert(x);
        }

        set<int> second;
        for (int i = 0; i < m; ++i) {
            int x;
            cin >> x;
            second.insert(x);
        }

        int union_size = first.size();
        for (int i : second) {
            if (first.find(i) == first.end()) {
                union_size += 1;
            }
        }

        int intersection_size = 0;
        for (int i : first) {
            if (second.find(i) != second.end()) {
                intersection_size += 1;
            }
        }

        int result = intersection_size * 2 > union_size;
        cout << result << "\n";
    }

    return 0;
}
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

    const int LIMIT = 200'000;

    int n, m;
    cin >> n >> m;
    vector<queue<int>> arr(LIMIT + 1);
    for (int i = 1; i <= n; ++i) {
        int x;
        cin >> x;
        for (int j = 0; j < x; ++j) {
            int y;
            cin >> y;
            arr[y].push(i);
        }
    }

    vector<int> result(n + 1);
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        if (arr[x].empty()) continue;
        result[arr[x].front()] += 1;
        arr[x].pop();
    }
    for (int i = 1; i <= n; ++i) {
        cout << result[i] << " ";
    }
    cout << "\n";

    return 0;
}

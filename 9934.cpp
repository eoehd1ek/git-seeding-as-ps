#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
vector<int> arr;
vector<vector<int>> result(n + 1);

void dfs(int l, int r, int level) {
    if (l > r) {
        return;
    }
    int mid = l + (r - l) / 2;
    result[level].push_back(arr[mid]);
    dfs(l, mid - 1, level + 1);
    dfs(mid + 1, r, level + 1);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    const int SIZE = (1 << n) - 1;
    arr.resize(SIZE);
    for (int i = 0; i < SIZE; ++i) {
        cin >> arr[i];
    }

    result.resize(n + 1);
    dfs(0, (SIZE - 1), 0);

    for (int i = 0; i <= n; ++i) {
        for (int j : result[i]) {
            cout << j << " ";
        }
        cout << "\n";
    }

    return 0;
}

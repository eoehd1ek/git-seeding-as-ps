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

    int n;
    cin >> n;
    map<int, int> index;
    vector<int> arr(2030);
    for (int i = 1; i <= n; ++i) {
        int x;
        cin >> x;
        index[i] = x;
        arr[x] = i;
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        int idx = index[x];
        if (idx + 1 > 2019 || arr[idx + 1] != 0) continue;

        swap(arr[idx], arr[idx + 1]);
        index[x] = idx + 1;
    }
    for (const auto& p : index) {
        cout << p.second << "\n";
    }

    return 0;
}
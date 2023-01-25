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
    for (int current_tc = 1; current_tc <= tc; current_tc++) {
        int n, m;
        cin >> n >> m;
        vector<vector<int>> arr(n + 1);
        for (int i = 0; i < m; i++) {
            int a, b;
            cin >> a >> b;
            arr[a].push_back(b);
            arr[b].push_back(a);
        }

        int target;
        cin >> target;

        sort(arr[target].begin(), arr[target].end());
        arr[target].erase(unique(arr[target].begin(), arr[target].end()),
                          arr[target].end());
        cout << "Data Set " << current_tc << ":"
             << "\n";
        for (int i : arr[target]) {
            cout << i << " ";
        }
        cout << "\n\n";
    }

    return 0;
}
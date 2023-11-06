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
    vector<vector<int>> arr(n);
    for (int i = 0; i < n; ++i) {
        int k;
        cin >> k;
        arr[i] = vector<int>(k);
        for (int j = 0; j < k; ++j) {
            cin >> arr[i][j];
        }
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int k;
        cin >> k;
        vector<bool> empty(51);
        for (int j = 0; j < k; ++j) {
            int x;
            cin >> x;
            empty[x] = true;
        }

        int result = 0;
        for (const vector<int>& vec : arr) {
            bool is_able = true;
            for (int j : vec) {
                if (!empty[j]) {
                    is_able = false;
                    break;
                }
            }
            result += is_able;
        }
        cout << result << "\n";
    }

    return 0;
}

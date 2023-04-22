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

    while (true) {
        int n, c, k;
        cin >> n >> c >> k;
        if (n == 0 && c == 0 && k == 0) break;

        vector<int> arr(k + 1);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < c; ++j) {
                int x;
                cin >> x;
                arr[x] += 1;
            }
        }

        vector<int> result;
        int result_cnt = INF;
        for (int i = 1; i <= k; ++i) {
            if (arr[i] < result_cnt) {
                result = vector<int>{i};
                result_cnt = arr[i];
            } else if (arr[i] == result_cnt) {
                result.push_back(i);
            }
        }

        sort(result.begin(), result.end());
        for (int i : result) {
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}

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
    vector<int> left(m + 1);
    for (int i = 1; i <= m; ++i) {
        cin >> left[i];
    }

    vector<vector<int>> arr(m + 1);
    for (int i = 1; i <= n; ++i) {
        while (true) {
            int x;
            cin >> x;
            if (x == -1) break;
            arr[x].push_back(i);
        }
    }

    vector<vector<int>> result(n + 1);
    for (int i = 1; i <= m; ++i) {
        if ((int)arr[i].size() <= left[i]) {
            for (int student : arr[i]) {
                result[student].push_back(i);
            }
        }

        left[i] -= arr[i].size();
        arr[i].clear();
    }

    // 2차 수강 바구니
    for (int i = 1; i <= n; ++i) {
        while (true) {
            int x;
            cin >> x;
            if (x == -1) break;
            arr[x].push_back(i);
        }
    }

    for (int i = 1; i <= m; ++i) {
        if ((int)arr[i].size() <= left[i]) {
            for (int student : arr[i]) {
                result[student].push_back(i);
            }
        }
        left[i] -= arr[i].size();
        arr[i].clear();
    }

    for (int i = 1; i <= n; ++i) {
        if (result[i].empty()) {
            cout << "망했어요\n";
        } else {
            sort(result[i].begin(), result[i].end());
            for (int i : result[i]) {
                cout << i << " ";
            }
            cout << "\n";
        }
    }
    // for (int i = 1; i <= m; ++i) {
    //     cout << left[i] << " ";
    // }

    return 0;
}
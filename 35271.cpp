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
    vector<int> arr(m + 1);
    for (int i = 0; i < m; ++i) {
        cin >> arr[i + 1];
    }

    for (int i = 0; i < n; ++i) {
        vector<int> want(3);
        for (int j = 0; j < 3; ++j) {
            cin >> want[j];
        }

        int goal = -1;
        for (int j = 0; j < 3; ++j) {
            if (arr[want[j]] <= 0) continue;

            goal = want[j];
            arr[want[j]] -= 1;
            break;
        }

        cout << goal << " ";
    }

    return 0;
}

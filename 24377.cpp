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

    const int n = 4;
    vector<int> arr(n);
    vector<bool> visited(n + 1);
    int cnt = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        visited[arr[i]] = true;
        if (arr[i] == 0) {
            cnt += 1;
        }
    }

    if (cnt == 0) {
        cout << arr[0] << " " << arr[1] << "\n";
    } else if (cnt == 1) {
        for (int i = 0; i < n; ++i) {
            if (arr[i] != 0) continue;
            cout << i + 1 << " ";
            break;
        }
        for (int i = 1; i <= n; ++i) {
            if (visited[i]) continue;
            cout << i << "\n";
        }
    } else if (cnt == 2) {
        for (int i = 1; i <= n; ++i) {
            if (visited[i]) continue;
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}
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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int k;
    cin >> k;

    vector<bool> visited(50002);
    visited[0] = true;

    for (int k_loop = 0; k_loop < k; ++k_loop) {
        vector<bool> next(visited.size());
        for (int add : arr) {
            for (int j = 50000; j - add >= 0; --j) {
                if (!visited[j - add]) continue;
                next[j] = true;
            }
        }

        for (int i = 0; i < visited.size(); ++i) {
            visited[i] = max(visited[i], next[i]);
        }
    }

    for (int i = 1; i < visited.size(); ++i) {
        if (visited[i]) continue;

        if (i % 2 == 0) {
            cout << "holsoon win at " << i << "\n";
        } else {
            cout << "jjaksoon win at " << i << "\n";
        }
        break;
    }

    return 0;
}

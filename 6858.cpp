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

    const int n = 7;
    vector<vector<int>> arr(n + 1);

    arr[7].push_back(1);
    arr[4].push_back(1);
    arr[1].push_back(2);
    arr[4].push_back(3);
    arr[5].push_back(3);

    while (true) {
        int a, b;
        cin >> a >> b;

        if (!a && !b) break;
        arr[b].push_back(a);
    }

    priority_queue<int, vector<int>, greater<int>> q;
    vector<int> left_count(n + 1);
    vector<vector<int>> adj(n + 1);
    for (int i = 1; i <= n; ++i) {
        left_count[i] = arr[i].size();

        for (int j : arr[i]) {
            adj[j].push_back(i);
        }

        if (left_count[i] == 0) {
            q.push(i);
        }
    }

    vector<int> result;
    while (!q.empty()) {
        int i = q.top();
        q.pop();

        result.push_back(i);

        for (int next : adj[i]) {
            left_count[next] -= 1;
            if (left_count[next] == 0) {
                q.push(next);
            }
        }
    }

    if (result.size() != n) {
        cout << "Cannot complete these tasks. Going to bed." << "\n";
        return 0;
    }

    for (int i : result) {
        cout << i << " ";
    }

    return 0;
}

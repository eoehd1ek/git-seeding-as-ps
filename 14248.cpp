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
    int start;
    cin >> start;

    queue<int> q;
    vector<bool> visited(n);
    visited[start - 1] = true;
    q.push(start - 1);
    int result = 1;
    while (!q.empty()) {
        int i = q.front();
        q.pop();

        int next = i + arr[i];
        if (next < n && !visited[next]) {
            visited[next] = true;
            q.push(next);
            result += 1;
        }
        next = i - arr[i];
        if (next >= 0 && !visited[next]) {
            visited[next] = true;
            q.push(next);
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}
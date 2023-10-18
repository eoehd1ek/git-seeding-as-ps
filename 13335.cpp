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

    int n, w, l;
    cin >> n >> w >> l;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    queue<pair<int, int>> q;
    int time = 0;
    int index = 0;
    int sum = 0;
    while (index < n) {
        if (!q.empty() && q.front().first + w <= time) {
            sum -= q.front().second;
            // cout << q.front().first << " " << time << "\n";
            q.pop();
        }
        if (sum + arr[index] > l) {
            time += 1;
            continue;
        }
        q.push({time, arr[index]});
        sum += arr[index];
        index += 1;
        time += 1;
    }
    int result = 0;
    while (!q.empty()) {
        result = q.front().first + w + 1;
        // cout << q.front().first << " " << time << "\n";
        q.pop();
    }
    cout << result << "\n";

    return 0;
}
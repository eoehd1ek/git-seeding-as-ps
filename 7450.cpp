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

    int n, l;
    cin >> n >> l;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    vector<pair<int, int>> order(n);
    for (int i = 0; i < n; ++i) {
        order[i] = {arr[i], i};
    }

    priority_queue<pair<int, int>> up(order.begin(), order.end());
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> down(order.begin(), order.end());

    int result = 0;
    vector<bool> visited(n);
    while (!up.empty()) {
        pair<int, int> uptop = up.top();
        up.pop();
        if (visited[uptop.second]) {
            continue;
        }
        visited[uptop.second] = true;

        while (!down.empty()) {
            pair<int, int> downtop = down.top();
            down.pop();
            if (visited[downtop.second]) {
                continue;
            }

            if (uptop.first + downtop.first <= l) {
                visited[downtop.second] = true;
            } else {
                down.push(downtop);
            }
            break;
        }
        result += 1;
    }
    cout << result << "\n";

    return 0;
}

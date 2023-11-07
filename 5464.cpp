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
    vector<int> cost(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> cost[i];
    }

    vector<int> car_weight(m + 1);
    for (int i = 1; i <= m; ++i) {
        cin >> car_weight[i];
    }

    vector<int> car_position(m + 1);
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 1; i <= n; ++i) {
        pq.push(i);
    }
    
    queue<int> q;
    ll result = 0;
    for (int i = 0; i < m * 2; ++i) {
        int x;
        cin >> x;
        if (x > 0) {
            if (pq.empty()) {
                q.push(x);
                continue;
            }
            // 입차
            int index = pq.top();
            pq.pop();
            result += car_weight[x] * cost[index];
            car_position[x] = index;

        } else {
            // 출차
            x = abs(x);
            pq.push(car_position[x]);

            while (!pq.empty() && !q.empty()) {
                int x = q.front();
                q.pop();

                int index = pq.top();
                pq.pop();
                result += car_weight[x] * cost[index];
                car_position[x] = index;
            }
        }
    }
    cout << result << "\n";

    return 0;
}

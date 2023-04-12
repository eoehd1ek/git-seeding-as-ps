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

    int n, k, s;
    cin >> n >> k >> s;

    priority_queue<pair<int, int>> q1;
    priority_queue<pair<int, int>> q2;
    for (int i = 0; i < n; ++i) {
        int position, students;
        cin >> position >> students;

        if (position < s) {
            q1.push({s - position, students});
        } else {
            q2.push({position - s, students});
        }
    }

    ll result = 0;
    while (!q1.empty()) {
        int cost = q1.top().first;
        int cnt = 0;
        while (!q1.empty() && cnt < k) {
            int top_cost = q1.top().first;
            int top_left = q1.top().second;
            q1.pop();

            // 탑승 인원이 더 많은 경우
            if (k - cnt < top_left) {
                q1.push({top_cost, top_left - (k - cnt)});
                cnt = k;
            } else {
                cnt += top_left;
            }
        }
        result += cost;
    }

    while (!q2.empty()) {
        int cost = q2.top().first;
        int cnt = 0;
        while (!q2.empty() && cnt < k) {
            int top_cost = q2.top().first;
            int top_left = q2.top().second;
            q2.pop();

            // 탑승 인원이 더 많은 경우
            if (k - cnt < top_left) {
                q2.push({top_cost, top_left - (k - cnt)});
                cnt = k;
            } else {
                cnt += top_left;
            }
        }
        result += cost;
    }
    cout << result * 2 << "\n";

    return 0;
}
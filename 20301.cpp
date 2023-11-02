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

    int n, k, m;
    cin >> n >> k >> m;

    deque<int> q;
    for (int i = 0; i < n; ++i) {
        q.push_back(i + 1);
    }

    int direction = 1;
    int cnt = 0;
    vector<int> result;
    while (!q.empty()) {
        for (int i = 0; i < k - 1; ++i) {
            if (direction == 1) {
                q.push_back(q.front());
                q.pop_front();
            } else {
                q.push_front(q.back());
                q.pop_back();
            }
        }
        if (direction == 1) {
            result.push_back(q.front());
            q.pop_front();
        } else {
            result.push_back(q.back());
            q.pop_back();
        }
        cnt += 1;
        if (cnt == m) {
            direction = -direction;
            cnt = 0;
        }
    }

    for (int i : result) {
        cout << i << "\n";
    }

    return 0;
}
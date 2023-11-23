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

    int n, h, t;
    cin >> n >> h >> t;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    bool is_able = false;
    priority_queue<int> q(arr.begin(), arr.end());
    if (h > q.top()) {
        is_able = true;
        cout << "YES"
             << "\n"
             << 0 << "\n";
    }
    if (!is_able) {
        for (int cnt = 1; cnt <= t; ++cnt) {
            int top = q.top();
            if (top == 1) break;
            q.pop();
            q.push(top / 2);
            if (h > q.top()) {
                is_able = true;
                cout << "YES"
                     << "\n"
                     << cnt << "\n";
                break;
            }
        }
    }

    if (!is_able) {
        cout << "NO"
             << "\n"
             << q.top() << "\n";
    }

    return 0;
}

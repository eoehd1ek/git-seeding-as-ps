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
    queue<int> q;
    while (true) {
        int x;
        cin >> x;
        if (x == -1) break;

        if (x == 0) {
            if (q.empty()) continue;
            q.pop();
        } else {
            if (q.size() >= n) continue;
            q.push(x);
        }
    }

    if (q.empty()) {
        cout << "Empty"
             << "\n";
    }
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}
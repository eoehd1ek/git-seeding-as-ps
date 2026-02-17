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

    int n, m, k;
    cin >> n >> m >> k;
    priority_queue<int> pq;
    for (int i = 0; i < m; ++i) {
        pq.push(0);
    }

    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;

        int top = -pq.top();
        pq.pop();

        int next = top + x;
        pq.push(-next);
    }

    int top = -pq.top();
    string result = "WAIT";
    if (top > k) {
        result = "GO";
    }
    cout << result << "\n";

    return 0;
}

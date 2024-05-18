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
    priority_queue<int> q;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        q.push(x);
    }

    int prev = 0;
    vector<int> result;
    while (!q.empty()) {
        int top = q.top();
        q.pop();

        int happy = prev / 2 + top;
        result.push_back(happy);
        prev = happy;

        top -= m;
        if (top <= k) continue;
        q.push(top);
    }

    cout << result.size() << "\n";
    for (int i : result) {
        cout << i << "\n";
    }

    return 0;
}
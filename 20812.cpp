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
    priority_queue<int> q;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        q.push(x);
    }

    int sum = 0;
    int result = 0;
    while (sum < m) {
        int top = q.top();
        q.pop();

        // 문제 발생
        if (top == 0) break;
        int amount = min(top, 10);

        sum += amount;
        top -= amount;
        result += 1;
        q.push(top);
    }
    cout << result << "\n";

    return 0;
}
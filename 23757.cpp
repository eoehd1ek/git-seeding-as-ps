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
    vector<int> present(n);
    for (int i = 0; i < n; ++i) {
        cin >> present[i];
    }
    priority_queue<int> q(present.begin(), present.end());

    bool result = 1;
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        int top = q.top();
        q.pop();
        top -= x;
        if (top < 0) {
            result = 0;
            break;
        }
        q.push(top);
    }
    cout << result << "\n";

    return 0;
}

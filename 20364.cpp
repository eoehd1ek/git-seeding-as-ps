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

    int n, q;
    cin >> n >> q;
    vector<bool> visited(n + 1);
    while (q-- > 0) {
        int x;
        cin >> x;

        int goal = x;
        stack<int> path;
        while (x > 0) {
            path.push(x);
            x /= 2;
        }

        bool is_able = true;
        while (!path.empty()) {
            int top = path.top();
            path.pop();
            if (visited[top]) {
                cout << top << '\n';
                is_able = false;
                break;
            }
        }
        if (is_able) {
            visited[goal] = true;
            cout << 0 << "\n";
        }
    }

    return 0;
}
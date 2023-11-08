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

    int n, k, q, m;
    cin >> n >> k >> q >> m;
    n += 2;

    vector<bool> is_sleep(n + 1);
    for (int i = 0; i < k; ++i) {
        int x;
        cin >> x;
        is_sleep[x] = true;
    }

    vector<bool> visited(n + 1);
    for (int i = 0; i < q; ++i) {
        int x;
        cin >> x;
        if (is_sleep[x]) continue;

        queue<int> q;
        q.push(x);
        visited[x] = true;
        while (!q.empty()) {
            int current = q.front();
            q.pop();

            for (int j = current + current; j <= n; j += current) {
                if (visited[j] || is_sleep[j]) continue;
                q.push(j);
                visited[j] = true;
            }
        }
    }

    vector<int> sum(n + 1);
    for (int i = 1; i <= n; ++i) {
        sum[i] = sum[i - 1] + !visited[i];
    }

    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        int result = sum[b] - sum[a - 1];
        cout << result << "\n";
    }

    return 0;
}

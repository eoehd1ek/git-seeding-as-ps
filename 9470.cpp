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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int k, m, p;
        cin >> k >> m >> p;

        vector<vector<int>> order(m + 1);
        vector<int> left_count(m + 1);
        for (int i = 0; i < p; ++i) {
            int a, b;
            cin >> a >> b;
            order[a].push_back(b);
            left_count[b] += 1;
        }

        vector<map<int, int>> stream_count(m + 1);
        queue<int> q;
        for (int i = 1; i <= m; ++i) {
            if (left_count[i] != 0) continue;
            q.push(i);
            stream_count[i][1] += 1;
        }

        while (!q.empty()) {
            int current = q.front();
            q.pop();

            int high_stream = 1;
            for (const auto& i : stream_count[current]) {
                high_stream = max(high_stream, i.first);
            }
            if (stream_count[current][high_stream] >= 2) {
                high_stream += 1;
                stream_count[current][high_stream] = 1;
            }
            for (int next : order[current]) {
                stream_count[next][high_stream] += 1;
                left_count[next] -= 1;
                if (left_count[next] == 0) {
                    q.push(next);
                }
            }
        }
        int result = 1;
        for (const auto& i : stream_count[m]) {
            result = max(result, i.first);
        }
        if (stream_count[m][result] >= 2) {
            result += 1;
            stream_count[m][result] = 1;
        }
        cout << k << " " << result << "\n";
    }

    return 0;
}
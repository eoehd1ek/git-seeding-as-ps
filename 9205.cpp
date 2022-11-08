#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> conveni(100);

int get_distance(const pair<int, int>& a, const pair<int, int>& b) {
    return abs(a.first - b.first) + abs(a.second - b.second);
}

bool is_enough_distance(int distance) { return distance <= 1000; }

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
        int n;
        cin >> n;

        // 시작점 입력
        pair<int, int> start;
        cin >> start.first >> start.second;

        queue<pair<int, int>> q;
        q.push(start);

        for (int i = 0; i < n; i++) {
            cin >> conveni[i].first >> conveni[i].second;
        }

        // 도착점 입력
        pair<int, int> end;
        cin >> end.first >> end.second;

        string result = "sad";
        vector<bool> visited(n);
        while (!q.empty()) {
            const pair<int, int> current = q.front();
            q.pop();

            if (is_enough_distance(get_distance(current, end))) {
                result = "happy";
                break;
            }

            for (int i = 0; i < n; i++) {
                if (!visited[i] &&
                    is_enough_distance(get_distance(current, conveni[i]))) {
                    q.push(conveni[i]);
                    visited[i] = true;
                }
            }
        }

        cout << result << "\n";
    }

    return 0;
}
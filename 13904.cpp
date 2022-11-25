#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct compare {
    bool operator()(const pair<int, int>& a, const pair<int, int>& b) {
        if (a.first == b.first) {
            return a.second > b.second;
        }
        return a.first < b.first;
    }
};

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
    // <마감일, 점수>
    priority_queue<pair<int, int>, vector<pair<int, int>>, compare> q;
    for (int i = 0; i < n; i++) {
        pair<int, int> p;
        cin >> p.second >> p.first;
        q.push(p);
    }

    const int DAY_LIMIT = 1000 + 1;
    vector<bool> visited(DAY_LIMIT);
    int result = 0;
    while (!q.empty()) {
        int day = q.top().second;
        int cost = q.top().first;
        q.pop();

        for (int i = day; i >= 1; i--) {
            if (!visited[i]) {
                result += cost;
                visited[i] = true;
                break;
            }
        }
    }

    cout << result << "\n";

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> visited(24 * 60 + 1, INF);

int to_int(const pair<int, int>& time) {
    return time.first * 60 + time.second;
}

pair<int, int> to_pair(int time) {
    return {time / 60, time % 60};
}

pair<int, int> up_hour(pair<int, int> time) {
    time.first = (time.first + 1) % 24;
    return time;
}

// pair<int, int> down_hour(pair<int, int> time){
//     time.first = (time.first - 1 + 24) % 24;
//     return time;
// }

pair<int, int> up_min(pair<int, int> time) {
    time.second = (time.second + 1) % 60;
    if (time.second == 0) {
        return up_hour(time);
    }
    return time;
}

// pair<int, int> down_min(pair<int, int> time) {
//     time.second = (time.second - 1 + 60) % 60;
//     if (time.second == 59) {
//         return down_hour(time);
//     }
//     return time;
// }

void bfs(const pair<int, int> start) {
    queue<pair<int, pair<int, int>>> q;
    q.push({0, start});
    visited[to_int(start)] = 0;

    while (!q.empty()) {
        int cost = q.front().first + 1;
        pair<int, int> time = q.front().second;
        q.pop();

        const vector<pair<int, int>> next_times = {
            up_hour(time), up_min(time)};

        for (const pair<int, int>& next_time : next_times) {
            if (cost < visited[to_int(next_time)]) {
                q.push({cost, next_time});
                visited[to_int(next_time)] = cost;
            }
        }
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string a, b;
    cin >> a >> b;

    int sh = stoi(a.substr(0, 2));
    int sm = stoi(a.substr(3, 2));

    int eh = stoi(b.substr(0, 2));
    int em = stoi(b.substr(3, 2));

    pair<int, int> start = {sh, sm};
    pair<int, int> end = {eh, em};

    bfs(start);

    int result_time = eh * 60 + em;
    int result = visited[result_time];
    cout << result << "\n";

    return 0;
}

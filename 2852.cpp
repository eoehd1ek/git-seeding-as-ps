#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int team, time;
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
    vector<Node> arr;
    arr.push_back({0, 0});
    for (int i = 0; i < n; ++i) {
        int t, m, s;
        char deli;
        cin >> t >> m >> deli >> s;

        int time = m * 60 + s;
        Node node = {t, time};
        arr.push_back(node);
    }
    arr.push_back({0, 48 * 60});

    int prev_time = 0;
    vector<int> score(2);
    vector<int> win_times(2);
    for (int i = 0; i < arr.size(); ++i) {
        int time_diff = arr[i].time - prev_time;
        if (score[0] > score[1]) {
            win_times[0] += time_diff;
        } else if (score[0] < score[1]) {
            win_times[1] += time_diff;
        }

        if (arr[i].team != 0) {
            int goal_team = arr[i].team - 1;
            score[goal_team] += 1;
        }
        prev_time = arr[i].time;
    }

    for (int time : win_times) {
        cout << setw(2) << setfill('0') << time / 60 << ":";
        cout << setw(2) << setfill('0') << time % 60 << "\n";
    }

    return 0;
}

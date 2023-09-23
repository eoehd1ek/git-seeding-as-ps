#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int team, solved, penalty;

    bool operator<(const Node& o) const {
        if (solved != o.solved) {
            return solved > o.solved;
        }
        if (penalty != o.penalty) {
            return penalty < o.penalty;
        }
        return team < o.team;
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

    int n, m, q;
    cin >> n >> m >> q;
    vector<Node> arr(n + 1);
    arr[0].solved = -1;
    for (int i = 1; i <= n; ++i) {
        arr[i].team = i;
    }
    vector<vector<int>> submit(n + 1, vector<int>(m + 1));
    for (int _ = 0; _ < q; ++_) {
        int time, team, problem;
        string judge;
        cin >> time >> team >> problem >> judge;
        if (judge == "AC") {
            if (submit[team][problem] == -1) continue;
            arr[team].solved += 1;
            arr[team].penalty += time + submit[team][problem] * 20;
            submit[team][problem] = -1;
        } else {
            if (submit[team][problem] == -1) continue;
            submit[team][problem] += 1;
        }
    }
    sort(arr.begin(), arr.end());
    for (int i = 0; i < n; ++i) {
        cout << arr[i].team << " " << arr[i].solved << " " << arr[i].penalty << "\n";
    }

    return 0;
}
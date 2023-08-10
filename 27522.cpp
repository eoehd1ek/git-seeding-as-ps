#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int time;
    char color;
    bool operator<(const Node& other) const {
        return time < other.time;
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

    const int n = 8;
    vector<Node> arr(n);
    vector<int> score{10, 8, 6, 5, 4, 3, 2, 1};
    for (int i = 0; i < n; ++i) {
        int m, s, ms;
        char deli;
        cin >> m >> deli >> s >> deli >> ms >> arr[i].color;
        arr[i].time = m * 60 * 1000 + s * 1000 + ms;
    }

    sort(arr.begin(), arr.end());
    vector<int> team_score(2);
    for (int i = 0; i < n; ++i) {
        if (arr[i].color == 'R') {
            team_score[0] += score[i];
        } else {
            team_score[1] += score[i];
        }
    }
    string result = "Red";
    if (team_score[0] < team_score[1]) {
        result = "Blue";
    }
    cout << result << "\n";

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int score, post_count, time;
    int index;

    bool operator<(const Node& o) const {
        if (score != o.score) {
            return score > o.score;
        }
        if (post_count != o.post_count) {
            return post_count < o.post_count;
        }
        return time < o.time;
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
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].score >> arr[i].post_count >> arr[i].time;
        arr[i].index = i + 1;
    }
    sort(arr.begin(), arr.end());
    int result = arr[0].index;
    cout << result << "\n";

    return 0;
}
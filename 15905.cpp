#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int solved, penalty;

    bool operator<(const Node& o) const {
        if (solved == o.solved) {
            return penalty < o.penalty;
        }
        return solved > o.solved;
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
        cin >> arr[i].solved >> arr[i].penalty;
    }
    sort(arr.begin(), arr.end());

    Node five = arr[4];
    int result = 0;
    for (int i = 5; i < n; ++i) {
        if (five.solved == arr[i].solved) {
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}
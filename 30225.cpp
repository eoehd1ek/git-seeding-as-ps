#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, c, d;

    bool operator<(const Node& other) const {
        return a < other.a;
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
        cin >> arr[i].a >> arr[i].b >> arr[i].c >> arr[i].d;
    }
    sort(arr.begin(), arr.end());

    int time = 0;
    for (int i = 0; i < n; ++i) {
        Node node = arr[i];

        int start_time = max(time, node.b);
        int wait_limit = node.b + node.d;
        if (start_time > wait_limit) {
            continue;
        }

        int next_time = start_time + node.c;
        time = next_time;
        cout << node.a << "\n";
    }

    return 0;
}
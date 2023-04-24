#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int index, start, end;
};

struct pri_compare {
    bool operator()(const Node& a, const Node& b) const {
        return a.end > b.end;
    }
};

bool sort_comapre(const Node& a, const Node& b) {
    if (a.start != b.start) {
        return a.start < b.start;
    }
    return a.end < b.end;
}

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
    vector<Node> arr(n + 1);
    vector<int> press;
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i].start >> arr[i].end;
        arr[i].index = i;
    }

    sort(arr.begin(), arr.end(), sort_comapre);

    int max_connect = 0;
    priority_queue<Node, vector<Node>, pri_compare> q;
    for (int i = 1; i <= n; ++i) {
        while (!q.empty() && q.top().end < arr[i].start) {
            q.pop();
        }
        q.push(arr[i]);
        max_connect = max(max_connect, (int)q.size());
    }

    while (!q.empty()) {
        q.pop();
    }

    cout << max_connect << "\n";
    for (int i = 1; i <= n; ++i) {
        while (!q.empty() && q.top().end < arr[i].start) {
            q.pop();
        }
        q.push(arr[i]);
        if (q.size() == max_connect) {
            while (!q.empty()) {
                cout << q.top().index << " ";
                q.pop();
            }
            break;
        }
    }

    return 0;
}
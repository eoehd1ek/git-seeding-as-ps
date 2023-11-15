#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int table, time;
    bool operator<(const Node& o) const {
        if (time != o.time) return time < o.time;
        return table < o.table;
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

    int n, m;
    cin >> n >> m;
    deque<Node> arr;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        if (s == "order") {
            int table, time;
            cin >> table >> time;
            arr.push_back({table, time});
        } else if (s == "sort") {
            sort(arr.begin(), arr.end());
        } else if (s == "complete") {
            int table;
            cin >> table;
            for (int i = 0; i < arr.size(); ++i) {
                if (arr[i].table == table) {
                    arr.erase(arr.begin() + i);
                    break;
                }
            }
        }

        if (arr.empty()) {
            cout << "sleep"
                 << "\n";
        } else {
            for (const Node& node : arr) {
                cout << node.table << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}

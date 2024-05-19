#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int index;
    int first;
    int second;
    int third;
    int score;

    bool operator==(const Node& o) const {
        return score == o.score && first == o.first && second == o.second;
    }
};

bool compare(const Node& a, const Node& b) {
    if (a.score != b.score) {
        return a.score > b.score;
    }
    if (a.first != b.first) {
        return a.first > b.first;
    }
    if (a.second != b.second) {
        return a.second > b.second;
    }
    return a.index < b.index;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        // init
        vector<Node> arr;
        map<int, int> index_finder;
        int next_index = 0;
        for (int i = 0; i < n; ++i) {
            int m;
            cin >> m;
            for (int j = 0; j < m; ++j) {
                int x;
                cin >> x;

                int p = -1;
                if (index_finder.find(x) != index_finder.end()) {
                    p = index_finder[x];
                } else {
                    p = next_index++;
                    index_finder[x] = p;
                    arr.push_back({x, 0, 0, 0, 0});
                }

                if (j == 0) {
                    arr[p].first += 1;
                    arr[p].score += 3;
                } else if (j == 1) {
                    arr[p].second += 1;
                    arr[p].score += 2;
                } else {
                    arr[p].third += 1;
                    arr[p].score += 1;
                }
            }
        }
        sort(arr.begin(), arr.end(), compare);

        cout << arr[0].index;
        for (int i = 1; i < arr.size(); ++i) {
            if (!(arr[0] == arr[i])) break;
            cout << " " << arr[i].index;
        }
        cout << "\n";
    }

    return 0;
}
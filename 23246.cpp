#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int num, a, b, c;
    int rank;

    bool operator<(const Node& o) const {
        if (rank != o.rank) {
            return rank < o.rank;
        }
        if (a + b + c != o.a + o.b + o.c) {
            return a + b + c < o.a + o.b + o.c;
        }
        return num < o.num;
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
        cin >> arr[i].num >> arr[i].a >> arr[i].b >> arr[i].c;
        arr[i].rank = arr[i].a * arr[i].b * arr[i].c;
    }
    sort(arr.begin(), arr.end());
    for (int i = 0; i < 3; ++i) {
        cout << arr[i].num << " ";
    }
    cout << "\n";

    return 0;
}
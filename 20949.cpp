#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int w, h, num;

    bool operator<(const Node& o) const {
        double current = sqrt(w * w + h * h) / 77;
        double other = sqrt(o.w * o.w + o.h * o.h) / 77;

        if (current == other) {
            return num < o.num;
        }
        return current > other;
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
        cin >> arr[i].w >> arr[i].h;
        arr[i].num = i + 1;
    }
    sort(arr.begin(), arr.end());

    for (int i = 0; i < n; ++i) {
        cout << arr[i].num << "\n";
    }

    return 0;
}
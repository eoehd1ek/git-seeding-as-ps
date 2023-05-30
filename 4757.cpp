#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string name;
    int score, p;
};

bool compare(const Node& a, const Node& b) {
    if (a.score != b.score) {
        return a.score > b.score;
    }
    return a.p < b.p;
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
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].name;
        int score = 0;
        int p = 0;
        for (int j = 0; j < 4; ++j) {
            int a, b;
            cin >> a >> b;
            if (b == 0) continue;
            score += 1;
            p += (a-1) * 20 + b;
        }
        arr[i].score = score;
        arr[i].p = p;
    }

    sort(arr.begin(), arr.end(), compare);
    cout << arr[0].name << " " << arr[0].score << " " << arr[0].p << "\n";

    return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int ccw(const pair<int, int> &a, const pair<int, int> &b,
        const pair<int, int> &c) {
    int op = a.first * b.second + b.first * c.second + c.first * a.second;
    op -= a.second * b.first + b.second * c.first + c.second * a.first;
    if (op > 0) {
        return 1;
    } else if (op == 0) {
        return 0;
    } else {
        return -1;
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<pair<int, int>> arr(4);
    for (int i = 0; i < 4; i++) {
        cin >> arr[i].first >> arr[i].second;
    }

    int result = 0;
    // 점 {a,b,c}, {a,b,d} 의 ccw 곱이 음수이면 {a,b}, {c,d}의 선이 교차함.
    if (ccw(arr[0], arr[1], arr[2]) * ccw(arr[0], arr[1], arr[3]) < 0) {
        result = 1;
    }
    cout << result << "\n";

    return 0;
}
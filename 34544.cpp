#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int calc(int first, int second) {
    // 아래에서 위로
    if (first < 0 && 0 < second) {
        return second - first - 1;
    }
    // 위에서 아래로
    else if (second < 0 && 0 < first) {
        return second - first + 1;
    }
    return second - first;
}

int alter(int ori, int value) {
    int goal = ori + value;

    if (goal == 0) {
        if (value > 0) {
            return 1;
        } else {
            return -1;
        }
    }

    // 아래서 위로
    if (ori < 0 && 0 < goal) {
        return goal + 1;
    }
    // 위에서 아래로
    else if (goal < 0 && 0 < ori) {
        return goal - 1;
    }

    return goal;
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

    int result = 1;
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        int add_value = calc(a, b);
        result = alter(result, add_value);
    }
    cout << result << "\n";

    return 0;
}

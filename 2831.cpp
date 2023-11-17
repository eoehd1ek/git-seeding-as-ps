#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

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
    vector<int> man_down;
    vector<int> man_up;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x < 0) {
            man_down.push_back(x);
        } else {
            man_up.push_back(x);
        }
    }
    sort(man_down.begin(), man_down.end());
    sort(man_up.begin(), man_up.end());

    vector<int> woman_down;
    vector<int> woman_up;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x < 0) {
            woman_down.push_back(x);
        } else {
            woman_up.push_back(x);
        }
    }
    sort(woman_down.begin(), woman_down.end());
    sort(woman_up.begin(), woman_up.end());

    int result = 0;
    // man_down - wonam_upper
    int l = 0;
    for (int r = woman_up.size() - 1; r >= 0; --r) {
        if (l >= man_down.size()) break;
        if (-man_down[l] > woman_up[r]) {
            result += 1;
            l += 1;
        }
    }
    // woman_down - man_up
    l = 0;
    for (int r = man_up.size() - 1; r >= 0; --r) {
        if (l >= woman_down.size()) break;
        if (-woman_down[l] > man_up[r]) {
            result += 1;
            l += 1;
        }
    }
    cout << result << "\n";

    return 0;
}

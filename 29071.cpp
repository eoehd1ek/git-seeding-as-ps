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

    int n, m;
    cin >> n >> m;

    // 맵 현황 입력
    string s;
    cin >> s;
    s = " " + s;
    vector<int> sum(s.size());
    vector<int> android_position;
    for (int i = 1; i < s.size(); ++i) {
        sum[i] = sum[i - 1] + (s[i] == '#');
        if (s[i] == 'D') {
            android_position.push_back(i);
        }
    }

    // 움직임 입력
    string cmd;
    cin >> cmd;
    int low = 0;
    int high = 0;
    int current = 0;
    for (char c : cmd) {
        if (c == 'L') {
            current -= 1;
        } else {
            current += 1;
        }
        low = min(low, current);
        high = max(high, current);
    }

    vector<int> result;
    for (int i : android_position) {
        int left = i + low;
        int right = i + high;
        if (left < 1) continue;
        if (n < right) continue;
        if (sum[right] - sum[left - 1] > 0) continue;
        result.push_back(i);
    }

    cout << result.size() << "\n";
    for (int i : result) {
        cout << i << " ";
    }

    return 0;
}
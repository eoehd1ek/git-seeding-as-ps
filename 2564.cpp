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

    int width, height;
    cin >> width >> height;
    int n;
    cin >> n;
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    pair<int, int> me;
    cin >> me.first >> me.second;

    int result = 0;
    for (const pair<int, int>& p : arr) {
        if (me.first == 1) {
            if (p.first == 1) {
                result += abs(me.second - p.second);
            } else if (p.first == 2) {
                result += height + min(me.second + p.second, width - me.second + width - p.second);
            } else if (p.first == 3) {
                result += me.second + p.second;
            } else if (p.first == 4) {
                result += width - me.second + p.second;
            }
        } else if (me.first == 2) {
            if (p.first == 1) {
                result += height + min(me.second + p.second, width - me.second + width - p.second);
            } else if (p.first == 2) {
                result += abs(me.second - p.second);
            } else if (p.first == 3) {
                result += me.second + height - p.second;
            } else if (p.first == 4) {
                result += width - me.second + height - p.second;
            }
        } else if (me.first == 3) {
            if (p.first == 1) {
                result += me.second + p.second;
            } else if (p.first == 2) {
                result += height - me.second + p.second;
            } else if (p.first == 3) {
                result += abs(me.second - p.second);
            } else if (p.first == 4) {
                result += width + min(me.second + p.second, height - me.second + height - p.second);
            }
        } else if (me.first == 4) {
            if (p.first == 1) {
                result += me.second + width - p.second;
            } else if (p.first == 2) {
                result += height - me.second + width - p.second;
            } else if (p.first == 3) {
                result += width + min(me.second + p.second, height - me.second + height - p.second);
            } else if (p.first == 4) {
                result += abs(me.second - p.second);
            }
        }
    }
    cout << result << "\n";

    return 0;
}

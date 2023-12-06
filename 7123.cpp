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
    vector<pair<int, int>> arr(n);
    int add = 0;
    int minus = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
        add += arr[i].second;
        minus += arr[i].first;
    }

    string first_result = "NULLIS";
    if (add > minus) {
        first_result = "PLUSSIS";
    } else if (add < minus) {
        first_result = "MIINUSES";
    }

    cout << first_result << "\n";

    int lost_index = 0;
    int lost_high = 0;
    for (int i = 0; i < n; ++i) {
        int lost = arr[i].first - arr[i].second;
        if (lost > lost_high) {
            lost_high = lost;
            lost_index = i + 1;
        }
    }
    cout << lost_index << " " << lost_high << "\n";

    int start = 0;
    int end = 0;
    int max_lost = 0;
    for (int i = 0; i < n; ++i) {
        int current = 0;
        for (int j = i; j < n; ++j) {
            current += arr[j].first - arr[j].second;
            if (current > max_lost) {
                max_lost = current;
                start = i;
                end = j;
            }
        }
    }
    cout << start + 1 << " " << end + 1 << " " << max_lost << "\n";

    return 0;
}
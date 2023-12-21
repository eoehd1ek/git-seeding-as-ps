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
    vector<pair<int, int>> arr(m + 1);
    for (int i = 0; i < n; ++i) {
        int index, first, second;
        cin >> index >> first >> second;
        arr[index].first += first;
        arr[index].second += second;
    }

    int total_vote = 0;
    int first_wasted_vote = 0;
    int second_wasted_vote = 0;
    for (int i = 1; i <= m; ++i) {
        int current_total_vote = arr[i].first + arr[i].second;
        total_vote += current_total_vote;

        int low = min(arr[i].first, arr[i].second);
        int high = max(arr[i].first, arr[i].second);
        int win_need_vote = current_total_vote / 2 + 1;
        int win_wasted_vote = max(0, high - win_need_vote);

        int cur_first_wasted_vote = win_wasted_vote;
        int cur_second_wasted_vote = low;
        if (arr[i].first < arr[i].second) {
            cur_second_wasted_vote = win_wasted_vote;
            cur_first_wasted_vote = low;
        }
        first_wasted_vote += cur_first_wasted_vote;
        second_wasted_vote += cur_second_wasted_vote;
        cout << (arr[i].first == high ? "A" : "B") << " "
             << cur_first_wasted_vote << " " << cur_second_wasted_vote << "\n";
    }
    double result = (double)abs(first_wasted_vote - second_wasted_vote) / total_vote;
    cout.precision(7);
    cout << fixed;
    cout << result << "\n";

    return 0;
}
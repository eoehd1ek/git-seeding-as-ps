#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool com_low(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.first != b.first) {
        return a.first < b.first;
    }
    return a.second < b.second;
}

bool com_high(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.first != b.first) {
        return a.first > b.first;
    }
    return a.second > b.second;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int current_tc = 1;
    while (true) {
        int n, k1, k2;
        cin >> n >> k1 >> k2;
        if (n == 0 && k1 == 0 && k2 == 0) break;
        vector<pair<int, int>> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].first;
            arr[i].second = i + 1;
        }

        cout << "Case " << current_tc << "\n";
        sort(arr.begin(), arr.end(), com_low);
        vector<int> result;
        for (int i = 0; i < k1; ++i) {
            result.push_back(arr[i].second);
        }
        sort(result.begin(), result.end());
        for (int i : result) {
            cout << i << " ";
        }
        cout << "\n";

        sort(arr.begin(), arr.end(), com_high);
        result = vector<int>();
        for (int i = 0; i < k2; ++i) {
            result.push_back(arr[i].second);
        }
        sort(result.rbegin(), result.rend());
        for (int i : result) {
            cout << i << " ";
        }
        cout << "\n";

        current_tc += 1;
    }

    return 0;
}
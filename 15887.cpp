#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int find(const vector<int>& arr, int target) {
    int result = -1;
    for (int i = 1; i < arr.size(); ++i) {
        if (arr[i] == target) {
            result = i;
            break;
        }
    }
    return result;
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
    vector<int> arr(n + 1);
    arr[0] = -INF;
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    vector<pair<int, int>> result;
    for (int i = 1; i <= n; ++i) {
        int index = find(arr, i);
        if (index == -1) continue;
        if (index == i) continue;

        result.push_back({i, index});
        reverse(arr.begin() + i, arr.begin() + index + 1);
    }

    cout << result.size() << "\n";
    for (const pair<int, int>& p : result) {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}
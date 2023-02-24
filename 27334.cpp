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
    vector<pair<int, int>> arr(n + 1);
    vector<int> result(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i].first;
        arr[i].second = i;
    }
    sort(arr.begin(), arr.end());
    result[arr[1].second] = 1;
    int st = 1;
    int rank = 1;
    int prev = arr[1].first;
    for (int i = 2; i <= n; ++i) {
        if (arr[i].first > arr[i - 1].first) {
            rank += st;
            result[arr[i].second] = rank;
            st = 1;
        } else {
            result[arr[i].second] = rank;
            st += 1;
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << result[i] << "\n";
    }

    return 0;
}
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

    int m;
    cin >> m;
    vector<pair<int, int>> arr(m);
    for (int i = 0; i < m; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }
    sort(arr.begin(), arr.end());

    int result = n;
    if (!arr.empty()) {
        result = arr[0].first;
        int end = arr[0].second;
        for (int i = 1; i < m; ++i) {
            if (arr[i].first <= end) {
                end = max(end, arr[i].second);
            } else {
                result += arr[i].first - end;
                end = arr[i].second;
            }
        }
        result += n - end;
    }
    cout << result << "\n";

    return 0;
}

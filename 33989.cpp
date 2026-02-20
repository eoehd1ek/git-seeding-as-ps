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
    string s;
    cin >> s;

    vector<pair<int, int>> arr(n + 1);
    for (int i = 0; i < n; ++i) {
        arr[i + 1].first = arr[i].first + (s[i] == 'D');
        arr[i + 1].second = min(arr[i].first, arr[i].second) + (s[i] == 'B');
    }

    int result = min(arr[n].first, arr[n].second);
    cout << result << "\n";

    return 0;
}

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
    vector<vector<int>> arr(4, vector<int>(4));
    arr[1][1] = 1;
    arr[2][2] = 1;
    arr[3][3] = 1;

    vector<int> cnt(4);
    for (int i = 0; i < n; ++i) {
        int a, b, g;
        cin >> a >> b >> g;

        for (int j = 1; j <= 3; ++j) {
            swap(arr[j][a], arr[j][b]);
            cnt[j] += arr[j][g];
        }
    }
    int result = *max_element(cnt.begin(), cnt.end());
    cout << result << "\n";

    return 0;
}
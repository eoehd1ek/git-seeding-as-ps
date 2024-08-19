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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<pair<int, string>> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].second >> arr[i].first;
        }
        sort(arr.rbegin(), arr.rend());

        cout << arr[0].second;
        for (int i = 1; i < n; ++i) {
            cout << ", " << arr[i].second;
        }
        cout << "\n";
    }

    return 0;
}
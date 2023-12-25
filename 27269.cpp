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
    vector<int> m;
    vector<int> f;
    for (int i = 0; i < n; ++i) {
        int t, n;
        cin >> t >> n;
        if (t == 0) {
            m.push_back(n);
        } else {
            f.push_back(n);
        }
    }
    sort(m.rbegin(), m.rend());
    sort(f.rbegin(), f.rend());

    vector<int> arr = m;
    arr.insert(arr.end(), f.begin(), f.end());

    int result = 0;
    for (int i = 0; i < arr.size() - 1; ++i) {
        result = max(result, abs(arr[i] - arr[i + 1]));
    }
    cout << result << "\n";

    return 0;
}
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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    int result = INF;
    int candidate = 0;
    for (int i = 0; i < n; i += 2) {
        candidate += min(abs(arr[i] - arr[i + 1]), 24 - abs(arr[i] - arr[i + 1]));
    }
    result = min(result, candidate);
    candidate = 0;
    for (int i = 1; i < n; i += 2) {
        candidate += min(abs(arr[i] - arr[(i + 1) % n]), 24 - abs(arr[i] - arr[(i + 1) % n]));
    }
    result = min(result, candidate);

    cout << result << "\n";

    return 0;
}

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
    vector<int> result(n);
    result[0] = arr[0];
    int sum = result[0];
    for (int i = 1; i < n; ++i) {
        result[i] = (((i + 1) * arr[i]) - sum);
        sum += result[i];
    }
    for (int i = 0; i < n; ++i) {
        cout << result[i] << " ";
    }
    cout << "\n";

    return 0;
}
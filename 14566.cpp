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

    int result = 1;
    int result_distance = INF;
    for (int i = 0; i < n - 1; ++i) {
        int distance = arr[i + 1] - arr[i];
        if (distance == result_distance) {
            result++;
        } else if (distance < result_distance) {
            result = 1;
            result_distance = distance;
        }
    }
    cout << result_distance << " " << result << "\n";

    return 0;
}
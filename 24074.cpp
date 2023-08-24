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

    int max_index = max_element(arr.begin(), arr.end()) - arr.begin();
    int result_front = 0;
    for (int i = 0; i < max_index; ++i) {
        result_front += arr[i];
    }
    int result_back = 0;
    for (int i = max_index + 1; i < n; ++i) {
        result_back += arr[i];
    }
    cout << result_front << "\n"
         << result_back << "\n";

    return 0;
}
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

    vector<int> result;
    result.push_back(arr.front());
    for (int i = 1; i < n; ++i) {
        if (arr[i] <= result.back()) continue;
        result.push_back(arr[i]);
    }
    cout << result.size() << "\n";
    for (int i : result) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}
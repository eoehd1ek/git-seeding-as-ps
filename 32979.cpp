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

    int n, t;
    cin >> n >> t;

    vector<int> arr(n * 2);
    for (int i = 0; i < n * 2; ++i) {
        cin >> arr[i];
    }

    vector<int> result;
    int current = 0;
    for (int i = 0; i < t; ++i) {
        int x;
        cin >> x;

        current = (current + x - 1) % (n * 2);
        result.push_back(arr[current]);
    }

    for (int i : result) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}

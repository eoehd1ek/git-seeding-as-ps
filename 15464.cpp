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
    vector<int> order(n);
    for (int i = 0; i < n; ++i) {
        cin >> order[i];
    }

    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    for (int x = 0; x < 3; ++x) {
        vector<int> temp(n);
        for (int i = 0; i < n; ++i) {
            temp[i] = arr[order[i] - 1];
        }
        arr = temp;
    }

    for (int i = 0; i < n; ++i) {
        cout << arr[i] << "\n";
    }

    return 0;
}
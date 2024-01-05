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

    int n, s, k;
    cin >> n >> s >> k;
    vector<int> arr(n);
    for (int i = 0; i < k; ++i) {
        int x;
        cin >> x;
        arr[(x - 1) / s] += 1;
    }

    int high = *max_element(arr.begin(), arr.end());
    for (int i = 0; i < high; ++i) {
        for (int j = 0; j < n; ++j) {
            if (arr[j] + i >= high) {
                cout << "#";
            } else {
                cout << ".";
            }
        }
        cout << "\n";
    }
    for (int i = 0; i < n; ++i) {
        cout << "-";
    }
    cout << "\n";

    return 0;
}
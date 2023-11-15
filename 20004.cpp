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

    /*
    vector<int> result;
    for (int i = 1; i <= 31; ++i) {
        vector<int> arr(60, -1);
        arr[0] = 2;

        for (int j = 0; j < 31; ++j) {
            if (arr[j] == 2) {
                for (int k = 1; k <= i; ++k) {
                    arr[j + k] = 1;
                }
            } else if (arr[j] == 1) {
                for (int k = 1; k <= i; ++k) {
                    if (arr[j + k] != -1) continue;
                    arr[j + k] = 2;
                }
            }
        }

        if (arr[30] == 2) {
            result.push_back(i);
        }
    }
    for (int i : result) {
        cout << i << ", ";
    }
    */

    vector<int> result = {1, 2, 4, 5, 9, 14, 29};
    int a;
    cin >> a;
    for (int i : result) {
        if (i <= a) cout << i << "\n";
    }

    return 0;
}

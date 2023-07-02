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

    vector<int> result(n + 1);
    int index = 1;
    int left = n;
    while (left > 0) {
        for (int i = 0; i < n; ++i) {
            if (arr[i] <= 0) continue;

            arr[i] -= 1;
            if (arr[i] == 0) {
                result[i] = index;
                left -= 1;
            }
            index += 1;
        }
    }

    for (int i = 0; i < n; ++i) {
        cout << result[i] << " ";
    }
    cout << "\n";

    return 0;
}
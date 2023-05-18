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

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;
        vector<int> arr(50);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < 6; ++j) {
                int x;
                cin >> x;
                arr[x] = 1;
            }
        }
        int sum = accumulate(arr.begin(), arr.end(), 1);
        if (sum == 50) {
            cout << "Yes";
        } else {
            cout << "No";
        }
        cout << "\n";
    }

    return 0;
}
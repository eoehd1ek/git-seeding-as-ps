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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<ll> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        bool is_squence = true;
        int diff = arr[1] - arr[0];
        for (int i = 2; i < n; ++i) {
            if (arr[i] - arr[i - 1] != diff) {
                is_squence = false;
            }
        }

        if (is_squence) {
            cout << "The next 5 numbers after [" << arr[0];
            for (int i = 1; i < n; ++i) {
                cout << ", " << arr[i];
            }
            cout << "] are: [" << arr.back() + diff;
            for (int i = 2; i <= 5; ++i) {
                cout << ", " << arr.back() + (diff * i);
            }
            cout << "]";
        } else {
            cout << "The sequence [" << arr[0];
            for (int i = 1; i < n; ++i) {
                cout << ", " << arr[i];
            }
            cout << "] is not an arithmetic sequence.";
        }
        cout << "\n";
    }

    return 0;
}
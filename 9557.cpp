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
        vector<string> arr(n);
        int alpha_index = n;
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            if (arr[i][0] != '#') {
                alpha_index = i;
            }
        }

        for (int i = alpha_index + 1; i < n; ++i) {
            cout << arr[i] << " ";
        }
        if (alpha_index != n) {
            cout << arr[alpha_index] << " ";
        }
        for (int i = 0; i < alpha_index; ++i) {
            cout << arr[i] << " ";
        }
        cout << "\n";
    }

    return 0;
}
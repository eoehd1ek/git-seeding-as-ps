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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n;
        cin >> n;
        vector<int> arr(n);
        vector<int> odd_index;
        vector<int> even_index;
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            if (abs(arr[i]) % 2 == 1) {
                odd_index.push_back(i);
            } else {
                even_index.push_back(i);
            }
        }
        sort(arr.begin(), arr.end());

        vector<int> result(n);
        int odd_i = 0;
        int even_i = even_index.size() - 1;
        for (int i = 0; i < n; ++i) {
            if (abs(arr[i]) % 2 == 1) {
                result[odd_index[odd_i++]] = arr[i];
            } else {
                result[even_index[even_i--]] = arr[i];
            }
        }
        cout << "Case #" << current_tc << ":";
        for (int i = 0; i < n; ++i) {
            cout << " " << result[i];
        }
        cout << "\n";
        // for (int i : odd_index) {
        //     cout << i << " ";
        // }
        // cout << "\n";
        // for (int i : even_index) {
        //     cout << i << " ";
        // cout << "\n";
        // }
    }

    return 0;
}
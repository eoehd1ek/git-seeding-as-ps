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
        cin.ignore();
        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            getline(cin, arr[i]);
        }

        int result = 0;
        for (int i = 1; i < n; ++i) {
            bool is_count = false;
            for (int j = i; j > 0; --j) {
                if (arr[j - 1] <= arr[j]) continue;
                swap(arr[j - 1], arr[j]);
                is_count = true;
            }
            result += is_count;
        }
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}
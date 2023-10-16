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
    for (int current_tc = 1; +current_tc <= tc; ++current_tc) {
        int money;
        cin >> money;

        vector<int> arr(13);
        for (int i = 1; i <= 12; ++i) {
            cin >> arr[i];
        }

        int result = money;
        int result_i = 0;
        int result_j = 0;
        for (int i = 1; i <= 11; ++i) {
            for (int j = i + 1; j <= 12; ++j) {
                int current = money / arr[i] * arr[j] + money % arr[i];
                if (current == result && arr[i] < arr[result_i]) {
                    result_i = i;
                    result_j = j;
                } else if (current > result) {
                    result_i = i;
                    result_j = j;
                    result = current;
                }
                result = max(result, current);
            }
        }

        cout << "Case #" << current_tc << ": ";
        if (result <= money) {
            cout << "IMPOSSIBLE"
                 << "\n";
        } else {
            result -= money;
            cout << result_i << " " << result_j << " " << result << "\n";
        }
    }

    return 0;
}
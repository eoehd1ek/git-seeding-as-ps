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
        vector<string> arr(3);
        for (int i = 0; i < 3; ++i) {
            cin >> arr[i];
        }

        string result = "Yes";
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j) {
                if (i == j || arr[i].size() < arr[j].size()) continue;

                if (arr[i].substr(0, arr[j].size()) == arr[j] || arr[i].substr(arr[i].size() - arr[j].size()) == arr[j]) {
                    result = "No";
                    break;
                }
            }
        }
        cout << result << "\n";
    }

    return 0;
}
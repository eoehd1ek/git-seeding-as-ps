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
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        string result;
        for (int i = 0; i < arr[0].size(); ++i) {
            for (int j = 3; i + j <= arr[0].size(); ++j) {
                string sub = arr[0].substr(i, j);

                bool is_stable = true;
                for (int k = 1; k < n; ++k) {
                    if (arr[k].find(sub) == arr[k].npos) {
                        is_stable = false;
                        break;
                    }
                }
                if (!is_stable) continue;

                if (result.size() < sub.size()) {
                    result = sub;
                } else if (result.size() == sub.size() && (result > sub)) {
                    result = sub;
                }
            }
        }

        if (result.size() < 3) {
            result = "no significant commonalities";
        }
        cout << result << "\n";
    }

    return 0;
}
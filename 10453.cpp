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
        string a, b;
        cin >> a >> b;
        if (a.size() != b.size()) {
            cout << -1 << "\n";
            continue;
        }

        vector<int> a_diff_index;
        vector<int> b_diff_index;
        for (int i = 0; i < a.size(); ++i) {
            if (a[i] != b[i]) {
                if (a[i] == 'a') {
                    a_diff_index.push_back(i);
                } else if (a[i] == 'b') {
                    b_diff_index.push_back(i);
                }
            }
        }

        int result = 0;
        for (int i = 0; i < b_diff_index.size(); ++i) {
            result += abs(a_diff_index[i] - b_diff_index[i]);
        }
        cout << result << "\n";
    }

    return 0;
}

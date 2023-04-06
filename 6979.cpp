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
        vector<int> first(n);
        vector<int> second(n);
        for (int i = 0; i < n; ++i) {
            cin >> first[i];
        }
        for (int i = 0; i < n; ++i) {
            cin >> second[i];
        }

        int result = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (first[i] == second[j]) {
                    result = max(result, j - i);
                }
            }
        }
        cout << "The maximum distance is " << result << "\n\n";
    }

    return 0;
}
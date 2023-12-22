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
        int n, m;
        cin >> n >> m;
        vector<int> first(n);
        for (int i = 0; i < n; ++i) {
            cin >> first[i];
        }
        sort(first.begin(), first.end());
        vector<int> second(n);
        for (int i = 0; i < n; ++i) {
            cin >> second[i];
        }
        sort(second.rbegin(), second.rend());

        int first_sum = accumulate(first.begin(), first.begin() + m, 0);
        int second_sum = accumulate(second.begin(), second.begin() + m, 0);
        string result = "YES";
        if (first_sum <= second_sum) {
            result = "NO";
        }
        cout << result << "\n";
    }

    return 0;
}
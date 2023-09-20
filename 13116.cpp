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
        int a, b;
        cin >> a >> b;

        vector<int> first;
        while (a > 0) {
            first.push_back(a);
            a /= 2;
        }
        vector<int> second;
        while (b > 0) {
            second.push_back(b);
            b /= 2;
        }
        sort(first.begin(), first.end());
        sort(second.begin(), second.end());
        int result = 0;
        for (int i : first) {
            if (binary_search(second.begin(), second.end(), i)) {
                result = max(result, i);
            }
        }
        result = result * 10;
        cout << result << "\n";
    }

    return 0;
}

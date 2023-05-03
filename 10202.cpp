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
        vector<char> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        int result = 0;
        int current = 0;
        for (int i = 0; i < n; ++i) {
            if (arr[i] == 'X') {
                current += 1;
            } else {
                result = max(result, current);
                current = 0;
            }
        }
        result = max(result, current);

        cout << "The longest contiguous subsequence of X's is of length " << result << "\n";
    }

    return 0;
}
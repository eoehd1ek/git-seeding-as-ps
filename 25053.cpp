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
        vector<int> arr(11);
        for (int i = 0; i < n; ++i) {
            int a, b;
            cin >> a >> b;
            arr[b] = max(arr[b], a);
        }

        int result = 0;
        for (int i = 1; i <= 10; ++i) {
            if (arr[i] == 0) {
                result = -INF;
                break;
            }
            result += arr[i];
        }
        if (result < 0) {
            cout << "MOREPROBLEMS";
        } else {
            cout << result;
        }
        cout << "\n";
    }

    return 0;
}
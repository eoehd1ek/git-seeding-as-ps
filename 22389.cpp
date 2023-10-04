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

    while (true) {
        int a, b, c;
        cin >> a >> b >> c;
        if (!a && !b && !c) break;

        vector<int> arr(a + 1);
        for (int i = 1; i <= a; ++i) {
            cin >> arr[i];
        }

        int result = 0;
        for (int i = b; i <= c; ++i) {
            bool is_find = false;
            for (int j = 1; j <= a; ++j) {
                if (i % arr[j] == 0) {
                    if (j % 2 == 1) {
                        result += 1;
                    }
                    is_find = true;
                    break;
                }
            }
            if (!is_find && a % 2 == 0) {
                result += 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
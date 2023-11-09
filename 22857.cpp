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

    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int current = 0;
    int odd = 0;
    int i;
    for (i = 0; i < n && odd < k; ++i) {
        if (arr[i] % 2 == 1) {
            odd += 1;
        } else {
            current += 1;
        }
    }

    int result = current;
    int back = 0;
    for (; i < n; ++i) {
        if (arr[i] % 2 == 1) {
            while (true) {
                if (arr[back] % 2 == 1) {
                    back += 1;
                    break;
                }
                current -= 1;
                back += 1;
            }
            continue;
        }
        current += 1;
        result = max(result, current);
    }
    result = max(result, current);
    cout << result << "\n";

    return 0;
}

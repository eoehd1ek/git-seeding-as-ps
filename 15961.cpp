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

    int n, d, k, c;
    cin >> n >> d >> k >> c;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int current = 1;
    vector<int> visited_check(d + 1);
    visited_check[c] = 1;
    for (int i = 0; i < k; ++i) {
        if (visited_check[arr[i]] == 0) {
            current += 1;
        }
        visited_check[arr[i]] += 1;
    }

    int result = current;
    for (int i = k; i < n + k; ++i) {
        int append = arr[i % n];
        int remove = arr[(i - k) % n];

        if (visited_check[append] == 0) {
            current += 1;
        }
        visited_check[append] += 1;

        if (visited_check[remove] == 1) {
            current -= 1;
        }
        visited_check[remove] -= 1;
        result = max(result, current);
    }
    cout << result << "\n";

    return 0;
}

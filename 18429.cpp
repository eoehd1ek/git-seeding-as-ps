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
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    sort(arr.rbegin(), arr.rend());

    vector<int> order(n);
    for (int i = 0; i < n; ++i) {
        order[i] = i;
    }

    int result = 0;
    while (true) {
        int current = 500;
        bool is_able = true;
        for (int i = 0; i < n; ++i) {
            current += arr[order[i]];
            current -= k;
            if (current < 500) {
                is_able = false;
                break;
            }
        }
        result += is_able;
        if (!next_permutation(order.begin(), order.end())) break;
    }
    cout << result << "\n";

    return 0;
}
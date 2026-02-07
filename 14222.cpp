#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int find_index(int i, int k, vector<int>& arr) {
    for (int j = i - k; j >= 1; j -= k) {
        if (arr[j] > 0) {
            return j;
        }
    }
    return -1;
}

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
    vector<int> arr(51);
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        arr[x] += 1;
    }

    bool result = true;
    for (int i = n; i >= 1; --i) {
        if (arr[i] > 0) {
            arr[i] -= 1;
            continue;
        }

        bool is_find = false;
        int target_index = find_index(i, k, arr);
        if (target_index == -1) {
            result = false;
            break;
        }
        arr[target_index] -= 1;
    }
    cout << result << "\n";

    return 0;
}

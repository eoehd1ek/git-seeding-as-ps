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

    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    map<int, int> mp;
    for (int i = 0; i < n; ++i) {
        mp[arr[i]] = i;
    }

    vector<int> sorted = arr;
    sort(sorted.begin(), sorted.end());

    vector<int> target(n);
    for (int i = 0; i < n; ++i) {
        cin >> target[i];
    }

    int cnt = 0;
    for (int i = 0; i < n; ++i) {
        int target_index = n - i - 1;
        if (sorted[target_index] != target[target_index]) {
            break;
        }

        cnt += 1;
    }

    // cnt 반복 후 arr과 target 비교
    for (int k = 0; k < cnt; ++k) {
        int back_index = n - k - 1;

        int highest_value = sorted[back_index];
        int highest_index = mp[highest_value];

        swap(arr[highest_index], arr[back_index]);

        mp[arr[highest_index]] = highest_index;
        mp[arr[back_index]] = back_index;
    }

    if (arr == target) {
        cout << 1 << "\n";
    } else {
        cout << 0 << "\n";
    }

    return 0;
}

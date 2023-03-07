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

    int s;
    cin >> s;
    for (int i = 0; i < n; ++i) {
        int max_value = arr[i];
        int max_index = i;

        for (int j = i + 1; j < n && j <= s + i; ++j) {
            if (max_value < arr[j]) {
                max_value = arr[j];
                max_index = j;
            }
        }

        s -= max_index - i;
        while (max_index > i) {
            arr[max_index] = arr[max_index - 1];
            max_index -= 1;
        }
        arr[i] = max_value;
    }

    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << "\n";

    return 0;
}
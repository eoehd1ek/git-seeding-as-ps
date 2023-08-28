#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> arr;
int n, m;
int swap_count = 0;

void bubble_sort() {
    for (int i = arr.size() - 1; i >= 1; --i) {
        for (int j = 0; j <= i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swap_count += 1;
                if (swap_count == m) {
                    return;
                }
            }
        }
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    arr = vector<int>(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    bubble_sort();
    if (swap_count < m) {
        cout << -1 << "\n";
    } else {
        for (auto i : arr) {
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}
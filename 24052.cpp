#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, k;
vector<int> arr;
int swap_count = 0;

void insertion_sort() {
    for (int i = 2; i < arr.size(); ++i) {
        int loc = i - 1;
        int new_item = arr[i];

        while (1 <= loc && new_item < arr[loc]) {
            arr[loc + 1] = arr[loc];
            loc -= 1;
            swap_count += 1;
            if (swap_count == k) {
                for (int i = 1; i < arr.size(); ++i) {
                    cout << arr[i] << " ";
                }
                cout << "\n";
            }
        }
        if (loc + 1 != i) {
            arr[loc + 1] = new_item;
            swap_count += 1;
            if (swap_count == k) {
                for (int i = 1; i < arr.size(); ++i) {
                    cout << arr[i] << " ";
                }
                cout << "\n";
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

    cin >> n >> k;
    arr.resize(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    insertion_sort();

    if (swap_count < k) {
        cout << -1 << "\n";
    }

    return 0;
}
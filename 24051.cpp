#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<int> arr;
int swap_count = 0;
int result = -1;

void insertion_sort() {
    for (int i = 1; i < n; ++i) {
        int index = i - 1;
        int value = arr[i];

        while (0 <= index && value < arr[index]) {
            arr[index + 1] = arr[index];
            index -= 1;
            swap_count += 1;
            if (swap_count == m) {
                result = arr[index + 1];
                return;
            }
        }
        if (index + 1 != i) {
            arr[index + 1] = value;
            swap_count += 1;
            if (swap_count == m) {
                result = arr[index + 1];
                return;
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
    arr.resize(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    insertion_sort();
    cout << result << "\n";

    return 0;
}
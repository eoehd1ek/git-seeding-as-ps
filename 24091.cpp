#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, k;
int swap_count = 0;
vector<int> arr;

void print() {
    for (int i : arr) {
        cout << i << " ";
    }
    cout << "\n";
}

int parti(int p, int r) {
    int x = arr[r];
    int i = p - 1;
    for (int j = p; j < r; ++j) {
        if (arr[j] <= x) {
            swap(arr[++i], arr[j]);
            swap_count += 1;
            if (swap_count == k) {
                print();
            }
        }
    }
    if (i + 1 != r) {
        swap(arr[i + 1], arr[r]);
        swap_count += 1;
        if (swap_count == k) {
            print();
        }
    }
    return i + 1;
}

void quick_sort(int p, int r) {
    if (p < r) {
        int q = parti(p, r);
        quick_sort(p, q - 1);
        quick_sort(q + 1, r);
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
    arr.resize(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    quick_sort(0, n - 1);
    if (swap_count < k) {
        cout << -1 << "\n";
    }

    return 0;
}
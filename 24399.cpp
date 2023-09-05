#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, q, k;
vector<int> arr;
int swap_count = 0;

int partition(int p, int r) {
    int x = arr[r];
    int i = p - 1;
    for (int j = p; j <= r - 1; ++j) {
        if (arr[j] <= x) {
            swap(arr[++i], arr[j]);
            swap_count += 1;
            if (swap_count == k) {
                for (int i = 1; i <= n; ++i) {
                    cout << arr[i] << " ";
                }
                cout << "\n";
            }
        }
    }
    if (i + 1 != r) {
        swap(arr[i + 1], arr[r]);
        swap_count += 1;
        if (swap_count == k) {
            for (int i = 1; i <= n; ++i) {
                cout << arr[i] << " ";
            }
            cout << "\n";
        }
    }
    return i + 1;
}

int select(int p, int r, int q) {
    if (p == r) return arr[p];
    int t = partition(p, r);
    int k = t - p + 1;
    if (q < k) {
        return select(p, t - 1, q);
    } else if (q == k) {
        return arr[t];
    } else {
        return select(t + 1, r, q - k);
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

    cin >> n >> q >> k;
    arr.resize(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }
    select(1, n, q);
    if (swap_count < k) {
        cout << -1 << "\n";
    }

    return 0;
}
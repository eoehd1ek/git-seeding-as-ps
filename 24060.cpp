#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 500'000;
int n, k, result, current_cnt;
int arr[LIMIT + 1];
int tmp[LIMIT + 1];

void merge(int l, int mid, int r) {
    int i = l;
    int j = mid + 1;
    int t = 0;
    while (i <= mid && j <= r) {
        if (arr[i] <= arr[j]) {
            tmp[t++] = arr[i++];
        } else {
            tmp[t++] = arr[j++];
        }
    }

    while (i <= mid) {
        tmp[t++] = arr[i++];
    }
    while (j <= r) {
        tmp[t++] = arr[j++];
    }

    i = l;
    t = 0;
    while (i <= r) {
        arr[i++] = tmp[t++];
        if (current_cnt != k) {
            result = arr[i - 1];
            current_cnt++;
        }
    }
}

void merge_sort(int l, int r) {
    if (l >= r) return;

    int mid = l + (r - l) / 2;
    merge_sort(l, mid);
    merge_sort(mid + 1, r);
    merge(l, mid, r);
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
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    merge_sort(0, n - 1);
    if (current_cnt < k) {
        result = -1;
    }
    cout << result << "\n";

    return 0;
}
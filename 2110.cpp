#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

inline int get_distance(int a, int b) { return abs(a - b); }

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, c;
    cin >> n >> c;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    int start = 1;
    int end = arr.back() - arr.front();
    int result = 0;
    while (start <= end) {
        // mid 거리 이상인 집에 공유기 설치
        int mid = start + (end - start) / 2;

        int router = 1;
        int prev_position = arr.front();
        for (int i = 1; i < n; i++) {
            if (get_distance(arr[i], prev_position) >= mid) {
                router++;
                prev_position = arr[i];
            }
        }

        if (router >= c) {
            result = max(result, mid);
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }

    cout << result << "\n";

    return 0;
}
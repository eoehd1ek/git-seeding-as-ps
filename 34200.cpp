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

    sort(arr.begin(), arr.end());

    // Case: -1
    for (int i = 0; i < n - 1; ++i) {
        if (arr[i] + 1 == arr[i + 1]) {
            cout << "-1\n";
            return 0;
        }
    }

    int result = 0;
    int current = 0;
    for (int i = 0; i < n; ++i) {
        // 점프 직전까지 거리
        int next = arr[i] - 1;
        int dist = next - current;
        int add = (dist + 1) / 2;
        result += add;

        // 점프 이후 위치
        current = next + 2;
        result += 1;
    }
    cout << result << "\n";

    return 0;
}

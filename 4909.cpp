#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_distance(int a, int b, int c, int d) {
    return (a - c) * (a - c) + (b - d) * (b - d);
}
int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int n = 6;
    vector<int> arr(n);
    while (true) {
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        bool is_all_zero = true;
        for (int i = 0; i < n; i++) {
            if (arr[i] != 0) {
                is_all_zero = false;
                break;
            }
        }
        if (is_all_zero) break;

        sort(arr.begin(), arr.end());
        double sum = 0;
        for (int i = 1; i < n - 1; i++) {
            sum += arr[i];
        }
        double result = sum / 4;
        cout << result << "\n";
    }

    return 0;
}
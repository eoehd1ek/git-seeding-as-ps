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

    int current_tc = 1;
    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        vector<int> arr(n);
        int sum = 0;
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            sum += arr[i];
        }
        int mid = sum / n;

        int result = 0;
        for (int i = 0; i < n; ++i) {
            result += abs(arr[i] - mid);
        }
        result /= 2;
        cout << "Set #" << current_tc << "\n";
        cout << "The minimum number of moves is " << result << "."
             << "\n\n";
        current_tc += 1;
    }

    return 0;
}
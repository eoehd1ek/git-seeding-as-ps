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
        int a, b;
        char deli;
        cin >> a >> deli >> b;
        arr[i] = a * 60 + b;
    }
    sort(arr.begin(), arr.end());

    int result = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = i; j < n; ++j) {
            int start = arr[i];
            int end = arr[j];

            int first_case = 0;
            if (390 <= start && start <= 600) {
                first_case = 1;
            } else if (601 <= start && start <= 960) {
                first_case = 2;
            } else if (601 <= start && start <= 1140) {
                first_case = 3;
            }

            int second_case = 0;
            if (601 <= end && end <= 960) {
                second_case = 2;
            } else if (390 <= end && end <= 960) {
                second_case = 1;
            } else if (961 <= end && end <= 1140) {
                second_case = 3;
            }

            if (first_case == 1 && second_case == 1) {
                result = max(result, 24000);
            } else if (first_case == 1 && second_case == 3) {
                result = max(result, 36000);
            } else if (first_case == 2 && second_case == 2) {
                result = max(result, 16800);
            } else if (first_case == 3 && second_case == 3) {
                result = max(result, 24000);
            }
        }
    }
    cout << result << "\n";

    return 0;
}
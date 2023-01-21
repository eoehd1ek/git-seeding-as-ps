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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        const int n = 7;
        vector<double> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        int result = 0;
        result += 9.23076 * pow(26.7 - arr[0], 1.835);
        result += 1.84523 * pow(arr[1] - 75, 1.348);
        result += 56.0211 * pow(arr[2] - 1.5, 1.05);
        result += 4.99087 * pow(42.5 - arr[3], 1.81);
        result += 0.188807 * pow(arr[4] - 210, 1.41);
        result += 15.9803 * pow(arr[5] - 3.8, 1.04);
        result += 0.11193 * pow(254 - arr[6], 1.88);
        cout << result << "\n";
    }

    return 0;
}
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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n, w;
        cin >> n >> w;
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        int sum = 0;
        for (int i = 0; i < w; ++i) {
            sum += arr[i];
        }
        int min_v = sum;
        int max_v = sum;
        for (int i = w; i < n; ++i) {
            sum -= arr[i - w];
            sum += arr[i];
            min_v = min(min_v, sum);
            max_v = max(max_v, sum);
        }

        int diff = max_v - min_v;
        int result = round((double)diff / w);
        cout << "Data Set " << current_tc << ":"
             << "\n";
        cout << result << "\n\n";
    }

    return 0;
}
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
        int n;
        cin >> n;
        cin.ignore();
        vector<string> arr(n);
        string s;
        for (int i = 0; i < n; ++i) {
            getline(cin, s);
            arr[i] = s;
        }
        sort(arr.begin(), arr.end());

        string result;
        int top = 0;
        for (int i = 0; i < n; ++i) {
            vector<int> sum(129);
            for (char c : arr[i]) {
                sum[tolower(c)] = 1;
            }
            int total = accumulate(sum.begin(), sum.end(), 0);

            if (top < total) {
                result = arr[i];
                top = total;
            }
        }
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}
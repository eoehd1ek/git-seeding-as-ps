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
        string result;
        int result_count = 0;
        for (int i = 0; i < n; ++i) {
            string s;
            getline(cin, s);
            vector<bool> arr(129);
            for (char c : s) {
                arr[c] = true;
            }
            int current = accumulate(arr.begin() + 'A', arr.begin() + 'Z' + 1, 0);
            if (result_count < current) {
                result = s;
                result_count = current;
            } else if (result_count == current) {
                result = min(result, s);
            }
        }
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}
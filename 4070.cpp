#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const string& a, const string& b) {
    return a.size() < b.size();
}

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
        int n, k;
        cin >> n >> k;
        if (!n && !k) break;

        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end(), compare);
        string result = "yes";
        for (int i = 0; i < n; i += k) {
            int sum_size = 0;
            for (int j = i; j < i + k; ++j) {
                sum_size += arr[j].size();
            }
            double avg = sum_size / (double)k;
            for (int j = i; j < i + k; ++j) {
                if (arr[j].size() > avg + 2 || arr[j].size() < avg - 2) {
                    result = "no";
                    break;
                }
            }
        }
        cout << "Case " << current_tc << ": " << result << "\n\n";
        current_tc += 1;
    }

    return 0;
}
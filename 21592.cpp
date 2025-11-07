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
    vector<string> arr(n);
    string short_str = string(1001, 'a');
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        if (arr[i].size() < short_str.size()) {
            short_str = arr[i];
        }
    }

    int result = 0;
    for (int start = 0; start < short_str.size(); ++start) {
        for (int len = short_str.size() - start; len >= 1; --len) {
            string sub = short_str.substr(start, len);
            bool able = true;
            for (const string& s : arr) {
                if (s.find(sub) == string::npos) {
                    able = false;
                    break;
                }
            }
            if (able) {
                result = max(result, (int)sub.size());
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}

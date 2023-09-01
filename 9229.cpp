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

    while (true) {
        vector<string> arr;
        while (true) {
            string s;
            cin >> s;
            if (s == "#") {
                if (arr.empty()) {
                    return 0;
                } else {
                    break;
                }
            }
            arr.push_back(s);
        }
        string result = "Correct";
        for (int i = 0; i < arr.size() - 1; ++i) {
            int diff = 0;
            if (arr[i].size() != arr[i + 1].size()) {
                result = "Incorrect";
                break;
            }

            for (int j = 0; j < arr[i].size(); ++j) {
                if (arr[i][j] != arr[i + 1][j]) {
                    diff += 1;
                }
            }

            if (diff != 1) {
                result = "Incorrect";
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
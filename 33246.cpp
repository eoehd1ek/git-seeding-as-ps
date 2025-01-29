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
    string password;
    cin >> password;
    string result = "SYSTEM SECURE";
    for (int i = 0; i < n; ++i) {
        string input_password, input_result;
        cin >> input_password >> input_result;

        string expected_result = "DENIED";
        if (password.size() == input_password.size()) {
            int diff_cnt = 0;
            for (int j = 0; j < password.size(); ++j) {
                diff_cnt += password[j] != input_password[j];
            }

            if (diff_cnt <= 1) {
                expected_result = "ALLOWED";
            }
        }

        if (expected_result != input_result) {
            result = "INTEGRITY OVERFLOW";
        }
    }

    cout << result << "\n";

    return 0;
}
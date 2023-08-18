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
    cin.ignore();

    string s;
    getline(cin, s);
    stringstream ss(s);
    string token;
    int result = 0;
    while (getline(ss, token, ' ')) {
        bool is_start_upper = isupper(token[0]);
        bool is_not_contain_number = true;
        for (char c : token) {
            if (isdigit(c)) {
                is_not_contain_number = false;
                break;
            }
        }

        if (is_start_upper && is_not_contain_number) {
            result += 1;
        }

        char back = token.back();
        if (back == '.' || back == '?' || back == '!') {
            cout << result << "\n";
            result = 0;
        }
    }

    return 0;
}
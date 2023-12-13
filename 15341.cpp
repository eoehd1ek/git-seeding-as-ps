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
        string s;
        getline(cin, s);
        if (s == "0000 0000 0000 0000") break;

        int sum = 0;
        int index = 1;
        for (char c : s) {
            if (c == ' ') continue;

            int num = (c - '0');
            if (index % 2 == 1) num *= 2;
            if (num > 9) num -= 9;
            sum += num;

            index += 1;
        }

        string result = "Yes";
        if ((sum % 10) != 0) result = "No";
        cout << result << "\n";
    }

    return 0;
}
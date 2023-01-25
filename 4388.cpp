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
        string a, b;
        cin >> a >> b;
        if (a == "0" && b == "0") break;

        reverse(a.begin(), a.end());
        reverse(b.begin(), b.end());
        if (a.size() > b.size()) swap(a, b);
        int append = b.size() - a.size();
        for (int i = 0; i < append; i++) {
            a += '0';
        }

        int result = 0;
        bool is_carry = false;
        for (int i = 0; i < a.size(); i++) {
            int sum = (a[i] - '0') + (b[i] - '0') + is_carry;

            if (sum >= 10) {
                result++;
                is_carry = true;
            } else {
                is_carry = false;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
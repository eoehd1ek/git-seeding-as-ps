#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_num(int i) {
    int result = 0;
    while (i > 0) {
        result += i % 10;
        i /= 10;
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s;
    cin >> s;
    int sum = 0;
    for (int i = 0; i < s.size(); ++i) {
        int num = s[i] - '0';
        if (i % 2 == 0) {
            num *= 2;
        }
        sum += get_num(num);
    }

    string result = "DA";
    if (sum % 10 != 0) {
        result = "NE";
    }
    cout << result << "\n";

    return 0;
}
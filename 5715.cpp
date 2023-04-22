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

    vector<int> arr(129);
    arr['W'] = 64;
    arr['H'] = 32;
    arr['Q'] = 16;
    arr['E'] = 8;
    arr['S'] = 4;
    arr['T'] = 2;
    arr['X'] = 1;

    while (true) {
        string s;
        getline(cin, s);
        if (s == "*") break;

        stringstream ss(s);
        string token;
        int result = 0;
        while (getline(ss, token, '/')) {
            int sum = 0;
            for (char c : token) {
                sum += arr[c];
            }
            if (sum == 64) result += 1;
        }
        cout << result << "\n";
    }

    return 0;
}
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
    arr['M'] = 1000;
    arr['D'] = 500;
    arr['C'] = 100;
    arr['L'] = 50;
    arr['X'] = 10;
    arr['V'] = 5;
    arr['I'] = 1;

    string s;
    cin >> s;

    char prev = 0;
    ll result = 0;
    for (int i = s.size() - 1; i >= 0; i -= 2) {
        // 빼는 경우
        int value = (s[i - 1] - '0') * arr[s[i]];
        if (arr[s[i]] < arr[prev]) {
            result -= value;
        } else {
            result += value;
        }
        prev = s[i];
    }
    cout << result << "\n";

    return 0;
}
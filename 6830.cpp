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

    string city;
    string result_city;
    int temp;
    int result_temp = INT_MAX;
    while (cin >> city >> temp) {
        if (temp < result_temp) {
            result_temp = temp;
            result_city = city;
        }
    }
    cout << result_city << "\n";

    return 0;
}
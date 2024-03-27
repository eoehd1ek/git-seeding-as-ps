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
    string result;
    int result_value = 0;
    for (int i = 0; i < n; ++i) {
        int value;
        string name, country;
        cin >> value >> name >> country;
        if (country != "Russia") continue;

        if (result_value < value) {
            result = name;
            result_value = value;
        }
    }
    cout << result << "\n";

    return 0;
}
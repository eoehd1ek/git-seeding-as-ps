#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_current(int a, int b) {
    int result = 0;
    while (b >= a) {
        b -= (a - 2);
        result += 1;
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

    int n;
    cin >> n;
    int result_count = 0;
    string result;
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;

        int a, b;
        cin >> a >> b;

        int current = get_current(a, b);
        if (result_count < current) {
            result_count = current;
            result = s;
        }
        sum += current;
    }
    cout << sum << "\n"
         << result << "\n";

    return 0;
}
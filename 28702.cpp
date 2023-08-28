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

    vector<string> arr(3);
    vector<int> num(3);
    for (int i = 0; i < 3; ++i) {
        cin >> arr[i];
        if (isdigit(arr[i][0])) {
            num[i] = stoi(arr[i]);
        }
    }

    for (int i = 1; i < 3; ++i) {
        if (num[i - 1] == 0) continue;
        num[i] = num[i - 1] + 1;
    }

    int next = num[2] + 1;
    string result = to_string(next);
    if (next % 5 == 0 && next % 3 == 0) {
        result = "FizzBuzz";
    } else if (next % 5 == 0) {
        result = "Buzz";
    } else if (next % 3 == 0) {
        result = "Fizz";
    }
    cout << result << "\n";

    return 0;
}
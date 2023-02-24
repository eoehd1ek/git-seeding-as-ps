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
    string s;
    cin >> s;

    int pointer = 1;
    vector<int> arr(n + 1);
    for (char c : s) {
        if (c == 'L') {
            if (pointer == 1) {
                arr[pointer] += 1;
            } else {
                pointer -= 1;
                arr[pointer] += 1;
            }
        } else if (c == 'R') {
            if (pointer == 3) {
                arr[pointer] += 1;
            } else {
                pointer += 1;
                arr[pointer] += 1;
            }
        }
    }
    int result = arr[3];
    cout << result << "\n";

    return 0;
}
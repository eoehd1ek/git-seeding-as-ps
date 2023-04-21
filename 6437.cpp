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

    int current_tc = 1;
    while (true) {
        int a, b;
        cin >> a >> b;
        if (a == 0 && b == 0) break;

        cout << "Hole #" << current_tc << "\n";
        string result;
        int diff = a - b;
        if (b == 1) {
            result = "Hole-in-one.";
        } else if (diff == 0) {
            result = "Par.";
        } else if (diff == 1) {
            result = "Birdie.";
        } else if (diff == 2) {
            result = "Eagle.";
        } else if (diff >= 3) {
            result = "Double eagle.";
        } else if (diff == -1) {
            result = "Bogey.";
        } else if (diff <= -2) {
            result = "Double Bogey.";
        }
        cout << result << "\n\n";

        current_tc += 1;
    }

    return 0;
}
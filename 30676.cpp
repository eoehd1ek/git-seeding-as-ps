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
    if (n >= 620) {
        result = "Red";
    } else if (n >= 590) {
        result = "Orange";
    } else if (n >= 570) {
        result = "Yellow";
    } else if (n >= 495) {
        result = "Green";
    } else if (n >= 450) {
        result = "Blue";
    } else if (n >= 425) {
        result = "Indigo";
    } else if (n >= 380) {
        result = "Violet";
    }
    cout << result << "\n";

    return 0;
}

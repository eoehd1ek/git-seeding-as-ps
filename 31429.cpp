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

    vector<string> result{
        "",
        "12 1600",
        "11 894",
        "11 1327",
        "10 1311",
        "9 1004",
        "9 1178",
        "9 1357",
        "8 837",
        "7 1055",
        "6 556",
        "6 773"};

    int n;
    cin >> n;
    cout << result[n] << "\n";

    return 0;
}
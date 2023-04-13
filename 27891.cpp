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

    map<int, string> table;
    table[10] = "BHA";
    table[16] = "SJA";
    table[40] = "NLCS";
    table[22] = "KIS";

    string s;
    cin >> s;
    vector<int> arr(129);
    for (char c : s) {
        arr[c] += 1;
    }

    int sum = 0;
    for (int i : arr) {
        sum += i * i * i;
    }

    string result = table[sum];
    cout << result << "\n";

    return 0;
}
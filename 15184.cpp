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

    string s;
    getline(cin, s);
    vector<int> arr(129);
    for (char c : s) {
        arr[toupper(c)] += 1;
    }

    for (int i = 'A'; i <= 'Z'; ++i) {
        cout << (char)i << " | ";
        for (int j = 0; j < arr[i]; ++j) {
            cout << "*";
        }
        cout << "\n";
    }

    return 0;
}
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
    vector<int> result(129);
    for (int i = 0; i < n; ++i) {
        string a, b;
        cin >> a >> b;

        vector<int> first(129);
        for (char c : a) {
            first[c] += 1;
        }
        vector<int> second(129);
        for (char c : b) {
            second[c] += 1;
        }

        for (int i = 0; i < 129; ++i) {
            result[i] += max(first[i], second[i]);
        }
    }

    for (int i = 'a'; i <= 'z'; ++i) {
        cout << result[i] << "\n";
    }

    return 0;
}
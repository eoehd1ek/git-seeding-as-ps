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

    string a, b;
    getline(cin, a);
    getline(cin, b);

    vector<int> arr1(129);
    for (char c : a) {
        arr1[c] += 1;
    }

    vector<int> arr2(129);
    for (char c : b) {
        arr2[c] += 1;
    }

    string result = "Is an anagram.";
    for (int i = 'A'; i <= 'Z'; ++i) {
        if (arr1[i] != arr2[i]) {
            result = "Is not an anagram.";
        }
    }
    cout << result << "\n";

    return 0;
}
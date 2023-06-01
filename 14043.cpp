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

    string a;
    cin >> a;
    vector<int> arr(129);
    for (char c : a) {
        arr[c] += 1;
    }

    string b;
    cin >> b;
    vector<int> brr(129);
    for (char c : b) {
        brr[c] += 1;
    }

    for (int i = 'a'; i <= 'z'; ++i) {
        arr[i] -= brr[i];
    }
    bool is_able = true;
    for (int i = 0; i < 129; ++i) {
        if (arr[i] < 0) {
            is_able = false;
        }
    }
    int need = accumulate(arr.begin(), arr.end(), 0);
    if (need == brr['*'] && is_able) {
        cout << "A";
    } else {
        cout << "N";
    }
    cout << "\n";

    return 0;
}
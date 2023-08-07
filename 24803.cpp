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

    vector<ll> cost{3, 2, 1};

    const int n = 3;
    vector<ll> arr(n);
    int money = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        money += arr[i] * cost[i];
    }

    if (money >= 8) {
        cout << "Province or ";
    } else if (money >= 5) {
        cout << "Duchy or ";
    } else if (money >= 2) {
        cout << "Estate or ";
    }

    if (money >= 6) {
        cout << "Gold";
    } else if (money >= 3) {
        cout << "Silver";
    } else if (money >= 0) {
        cout << "Copper";
    }
    cout << "\n";

    return 0;
}
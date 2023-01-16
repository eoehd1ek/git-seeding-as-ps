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

    int tc;
    cin >> tc;
    vector<int> arr1{1, 2, 3, 3, 4, 10};
    vector<int> arr2{1, 2, 2, 2, 3, 5, 10};
    for (int current_tc = 1; current_tc <= tc; current_tc++) {
        int first = 0;
        for (int i = 0; i < arr1.size(); i++) {
            int n;
            cin >> n;
            first += n * arr1[i];
        }
        int second = 0;
        for (int i = 0; i < arr2.size(); i++) {
            int n;
            cin >> n;
            second += n * arr2[i];
        }

        cout << "Battle " << current_tc << ": ";
        if (first > second) {
            cout << "Good triumphs over Evil";
        } else if (first < second) {
            cout << "Evil eradicates all trace of Good";
        } else {
            cout << "No victor on this battle field";
        }
        cout << "\n";
    }

    return 0;
}
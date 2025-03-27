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
    // <number, prev_rank>
    map<int, int> first;
    for (int i = 0; i < n; ++i) {
        int number;
        cin >> number;
        first[number] = i;
    }

    vector<int> result;
    int high_rank = INT_MIN;
    for (int i = 0; i < n; ++i) {
        int after_rank = i;
        int number;
        cin >> number;

        int prev_rank = first[number];
        int diff_rank = prev_rank - after_rank;

        if (high_rank < diff_rank) {
            high_rank = diff_rank;
            result.clear();
            result.push_back(number);
        } else if (high_rank == diff_rank) {
            result.push_back(number);
        }
    }

    for (int i : result) {
        cout << i << " ";
    }

    return 0;
}
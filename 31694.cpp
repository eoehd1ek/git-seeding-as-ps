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

    const int n = 18;
    vector<int> first(n), second(n);
    for (int i = 0; i < n; ++i) {
        cin >> first[i];
    }
    sort(first.rbegin(), first.rend());
    for (int i = 0; i < n; ++i) {
        cin >> second[i];
    }
    sort(second.rbegin(), second.rend());

    int first_score = accumulate(first.begin(), first.end(), 0);
    int second_score = accumulate(second.begin(), second.end(), 0);
    string result = "remis";
    if (first_score > second_score) {
        result = "Algosia";
    } else if (first_score < second_score) {
        result = "Bajtek";
    } else {
        for (int i = 0; i < n; ++i) {
            if (first[i] > second[i]) {
                result = "Algosia";
                break;
            } else if (first[i] < second[i]) {
                result = "Bajtek";
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
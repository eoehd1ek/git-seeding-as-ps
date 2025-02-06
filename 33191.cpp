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

    const int n = 3;
    vector<int> arr(n);
    vector<string> answer = {"Watermelon",
                             "Pomegranates",
                             "Nuts"};

    int balance;
    cin >> balance;

    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    bool is_print = false;
    for (int i = 0; i < n; ++i) {
        if (arr[i] > balance) {
            continue;
        }
        cout << answer[i];
        is_print = true;
        break;
    }

    if (!is_print) {
        cout << "Nothing\n";
    }

    return 0;
}
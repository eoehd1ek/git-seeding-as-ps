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
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    int start;
    string direction;
    cin >> start >> direction;
    int sum = 0;
    if (direction == "left") {
        for (int i = start; i > 0; --i) {
            sum += arr[i];
        }
    } else {
        for (int i = start; i <= n; ++i) {
            sum += arr[i];
        }
    }
    cout << sum << " ";

    cin >> start >> direction;
    sum = 0;
    if (direction == "left") {
        for (int i = start; i > 0; --i) {
            sum += arr[i] == 0;
        }
    } else {
        for (int i = start; i <= n; ++i) {
            sum += arr[i] == 0;
        }
    }
    cout << sum << "\n";

    return 0;
}
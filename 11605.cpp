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
    vector<pair<string, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    int result = 0;
    for (int i = 1; i <= 100; ++i) {
        int current = i;
        for (int j = 0; j < n; ++j) {
            if (arr[j].first == "ADD") {
                current += arr[j].second;
            } else if (arr[j].first == "SUBTRACT") {
                current -= arr[j].second;
                if (current < 0) {
                    result += 1;
                    break;
                }
            } else if (arr[j].first == "MULTIPLY") {
                current *= arr[j].second;
            } else if (arr[j].first == "DIVIDE") {
                if (current % arr[j].second != 0) {
                    result += 1;
                    break;
                }
                current /= arr[j].second;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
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
    vector<string> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());
    arr.erase(unique(arr.begin(), arr.end()), arr.end());

    int cheese_cnt = 0;
    for (int i = 0; i < arr.size(); ++i) {
        if (arr[i].size() < 6) continue;

        if (arr[i].substr(arr[i].size() - 6, 6) == "Cheese") {
            cheese_cnt += 1;
        }
    }

    string result = "sad";
    if (cheese_cnt >= 4) {
        result = "yummy";
    }
    cout << result << "\n";

    return 0;
}
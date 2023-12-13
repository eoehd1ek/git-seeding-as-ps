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

    map<string, int> mp;
    mp["red"] = 1;
    mp["yellow"] = 2;
    mp["green"] = 3;
    mp["brown"] = 4;
    mp["blue"] = 5;
    mp["pink"] = 6;
    mp["black"] = 7;

    int n;
    cin >> n;
    vector<int> arr;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        arr.push_back(mp[s]);
    }
    sort(arr.rbegin(), arr.rend());

    int result = arr[0];
    int prev = arr[0];
    for (int i = n - 1; i > 0; --i) {
        if (prev == 1 && arr[i] == 1) break;
        result += arr[i];
        prev = arr[i];
        if (prev == 1) {
            result += arr[0];
            prev = arr[0];
        }
    }
    cout << result << "\n";

    return 0;
}